#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    
    int n,k,p;
    cin>>n>>k>>p;
 
    vector<int>a(n);
 
    for(int i=0 ; i<n ; i++) cin>>a[i];
 
   sort(a.begin(),a.end());
 
   int sum=accumulate(a.begin(),a.begin()+k,0ll);
 
   int ans=0;
   int idx=0;
 
   while(idx<=n-k && sum<p)
   {
     ans+=p;
     idx+=k;
 
     if(idx>(n-k)) break;
  
 
     sum=accumulate(a.begin()+idx,a.begin()+idx+k,0ll);
   }
 
   for(int i=idx; i<n ;i++)
   {
    ans+=a[i];
   }
 
   cout<<ans<<endl;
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