#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    
    int n ;
    cin>>n;
 
   int m=1;
 
   vector<int>ans;
   while(n)
   {
 
    if((n%10)*m >0)
      ans.push_back((n%10)*m);
      m*=10;
      n/=10;
   }
  cout<<ans.size()<<endl;
  for(auto it:ans) cout<<it<<" ";
  cout<<endl;
  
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