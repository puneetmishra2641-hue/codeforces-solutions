#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n ;
    cin>>n;
 
    vector<int>ans(n,0);
 
    priority_queue<pair<int,int>>pq;
    pq.push({n,0});
 
    int op=0;
 
    while(pq.size())
    {
        op++;
      int idx=(-1)*pq.top().second;
      int len=pq.top().first;
      pq.pop();
 
      int mid=(len+1)/2;
 
      ans[idx+mid-1]=op;
      
      if(mid-1 > 0)
      {
        pq.push({mid-1,(-1)*(idx)});
      }
 
      if(len>1)
      {
        pq.push({len/2,(-1)*(mid+idx)});
      }
        
    }
 
    for(auto it :ans) cout<<it<<" ";
    cout<<endl;
    return ;
 
    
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