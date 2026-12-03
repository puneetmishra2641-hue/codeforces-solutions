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
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    vector<int>b(n);
 
    for(int i=0 ; i<n ; i++) cin>>b[i];
 
 
    int cnt1=0;
    int cnt2=0;
 
    int x=0;
    int y=0;
 
 
    for(int i=0 ; i<n ; i++)
    {
        if(a[i]==0)
        {
            if(b[i]==0 || b[i]==-1) continue;
 
            cnt2++;
            continue;
 
        }
 
        if(b[i]==0)
        {
            if(a[i]==0 || a[i]==-1) continue;
            cnt1++;
            continue;
        }
 
        if(a[i]==1 && b[i]==-1) 
        {
            cnt1++;
            continue;
        }
 
        if(b[i]==1 && a[i]==-1) 
        {
            cnt2++;
            continue;
        }
 
 
if(a[i]==1 && b[i]==1) x++;
else y++;
 
    }
 
 
 
    while(x)
    {
        if(cnt1>cnt2)
        {
            cnt2++;
            x--;
 
        }
        else{
            cnt1++;
            x--;
        }
    }
 
    while(y)
    {
        if(cnt1>cnt2)
        {
            cnt1--;
            y--;
        }
        else 
        {
            cnt2--;
            y--;
        }
    }
 
    cout<<min(cnt1,cnt2)<<endl;
 
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}