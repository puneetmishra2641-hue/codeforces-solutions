#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define endl '
'
const int MOD = 1e9 + 7;
const int MAXN = 1000005;
 
// Below is the Policy-Based Data Structure (PBDS) template.
// Uncomment the block below to use PBDS.
/*
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
 
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;
typedef tree<int, int, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_map;
*/
 
// Sieve: prime flags, lowest prime factors (LPF), highest prime factors (HPF).
vector<bool> isprime(MAXN, true);
vector<int> lowprime(MAXN), highprime(MAXN);
 
void sieve() {
    isprime[0] = isprime[1] = false;
    for (int i = 2; i < MAXN; i++) {
        lowprime[i] = highprime[i] = i;
    }
    for (int i = 2; i < MAXN; i++) {
        if (isprime[i]) {
            for (int j = 2 * i; j < MAXN; j += i) {
                isprime[j] = false;
                highprime[j] = i;
                if (lowprime[j] == j) {
                    lowprime[j] = i;
                }
            }
        }
    }
}
 
// Returns prime factors with their frequencies.
map<int, int> allprime(int n) {
    map<int, int> factors;
    while (n > 1) {
        int p = lowprime[n];
        while (n % p == 0) {
            factors[p]++;
            n /= p;
        }
    }
    return factors;
}
 
// Returns a sorted vector containing all divisors.
vector<int> divisors(int n) {
    vector<int> div;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            div.push_back(i);
            if (i != n / i) {
                div.push_back(n / i);
            }
        }
    }
    sort(div.begin(), div.end());
    return div;
}
 
// Binary exponentiation modulo MOD.
int power(int a, int b) {
    int res = 1;
    a %= MOD;
    while (b > 0) {
        if (b & 1) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return res;
}
 
void solve() {
   int n ,k;
   cin>>n>>k;
 
   vector<int>a(n),b(n);
 
   priority_queue<pair<int,int>>pq2;
 
 
 
   for(int i=0 ; i<n ; i++)
   {
      cin>>a[i]>>b[i];
 
      pq2.push({a[i],i});
   }
 
  priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq;
 
   for(int i=0 ; i<n ; i++)
   {
    pq.push({b[i],a[i],i});
   }
 
   int maxi=0;
 
 
   set<int>index;
   vector<int>vis(n,0);
 
   int sum=0;
 
   while(index.size()< k-1)
   {
      sum+=pq2.top().first;
      index.insert(pq2.top().second);
 
      pq2.pop();
 
   }
 
 
   int x=0;
 
   while(x<n)
   {
    
      if(x<=(n-k))
      {
 
        int length=0;
        
 
        auto el=pq.top();
 
        int first=get<0>(el);
        int second=get<1>(el);
        int third=get<2>(el);
 
        int beauty=first;
 
        pq.pop();
        vis[third]=1;
 
        if(index.count(third))
        {
            index.erase(third);
            while(!pq2.empty() && vis[pq2.top().second]) pq2.pop();
            auto p=pq2.top();
            pq2.pop();
            index.insert(p.second);
 
            sum-=second;
            sum+=p.first;
 
            length=sum+second;
 
            maxi=max(maxi,length*beauty);
            x++;
 
            continue;
 
 
        }
 
 
        maxi=max(maxi,(sum+second)*beauty);
        x++;
        continue;
 
 
         
      }
 
 
 
      auto el=pq.top();
      pq.pop();
 
      maxi=max(maxi,sum*get<0>(el));
      sum-=(get<1>(el));
      x++;
 
 
 
 
       
   }
 
 
 
   cout<<maxi<<endl;
 
 
 
 
 
 
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}