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
 
    vector<int>a(n);
 
    for(int i=0 ; i<n ; i++)
    {
        cin>>a[i];
    }
 
    vector<int>b(n);
 
    for(int i=0 ; i<n ; i++)  cin>>b[i];
 
 
    vector<vector<int>>temp(n,vector<int>(3));
 
    for(int i=0 ; i<n ; i++)
    {
        int first=b[i]/a[i];
 
        int second=a[i]-(b[i]%a[i]);
 
        int third=a[i];
 
        temp[i]={first,second,third};
    }
 
    int start=0;
 
    int end=temp[0][0]+1+((k-temp[0][1])/temp[0][2]);
    int maxi=0;
 
 
 
    while(start<=end)
    {
        int mid=start+(end-start)/2;
 
        int po=0;
        int cnt=mid;
 
        for(int i=0 ; i<n ; i++)
        {
            int temp2=cnt;
 
            temp2-=temp[i][0];
 
            if(temp2<=0) continue;
 
            temp2--;
            po+=temp[i][1];
 
            po+=((temp2)*temp[i][2]);
 
        }
 
        if(po<=k)
        {
            maxi=mid;
 
            start=mid+1;
            continue;
 
        }
 
        end=mid-1;
 
    }
 
    cout<<maxi<<endl;
 
    
 
 
 
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
   solve();
    return 0;
}