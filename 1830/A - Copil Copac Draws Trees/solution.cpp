#include <bits/stdc++.h>
using namespace std;
 
void dfs(int &ans,vector<vector<int>>&adj,int node,vector<bool>&vis,int count,int parent,map<pair<int,int>,int>&mp)
{
 
 
    ans=max(ans,count);
    vis[node]=true;
    for(auto i:adj[node])
    {
 
        if(vis[i]) continue;
        if(mp[{i,node}] >= mp[{node,parent}])
        {
            dfs(ans,adj,i,vis,count,node,mp);
        }
 
        else 
        {
            dfs(ans,adj,i,vis,count+1,node,mp);
        }
 
    }
}
 
void solve() {
    
    int n ;
    cin>>n;
 
   vector<vector<int>>adj(n+1);
 
   map<pair<int,int>,int>mp;
 
   for(int i=1 ; i<n ; i++)
   {
     int u,v;
     cin>>u>>v;
 
     adj[u].push_back(v);
     adj[v].push_back(u);
 
     mp[{u,v}]=i;
     mp[{v,u}]=i;
   }
 
   vector<bool>vis(n+1,false);
   int ans=0;
 
   dfs(ans,adj,1,vis,1,0,mp);
 
   cout<<ans<<endl;
 
 
    
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}