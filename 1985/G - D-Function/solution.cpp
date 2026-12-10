#include <bits/stdc++.h>
using namespace std;
#define int long long 
int mod=1000000007;
 
int power(int a,int b)
{
 
    if(b==0) return 1;
     int temp=power(a,b/2);
    if(b%2==0)
    {     
        return ((temp%mod)*(temp%mod))%mod;
    }
    return ((((temp%mod)*(temp%mod))%mod)*(a%mod))%mod;    
}
 
 
void solve() {
    
    int l,r,k;
    cin>>l>>r>>k;
   
    if(k<10)
    {
         int c=9/k;
        int ans=(power(c+1,r)-power(c+1,l)+mod)%mod;
        cout<<ans<<endl;
        return;
 
    }
 
    cout<<0<<endl;
    return;
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}