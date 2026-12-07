#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
 
void solve() {
    
    int n ,m,d;
    cin>>n>>m>>d;
 
    vector<int>a(n);
 
    for(int i=0 ; i<n ; i++)  cin>>a[i];
 
   int myans=0;
  
   priority_queue<int,vector<int>,greater<int>>pq;
   int sum=0;
 
   for(int i=0 ; i<n ; i++)
   {
     if(a[i]<=0) continue;
     
     if(pq.size()<m)
     {
        sum+=a[i];
        pq.push(a[i]);
        myans=max(myans,(sum-((i+1)*d)));
        continue;
     }
 
     int top=pq.top();
 
     if(a[i]<top) continue;
 
     sum-=pq.top();
     pq.pop();
     pq.push(a[i]);
     sum+=a[i];
    myans=max(myans,sum-(i+1)*d);
 
   }
   cout<<myans<<endl;
   return ;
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