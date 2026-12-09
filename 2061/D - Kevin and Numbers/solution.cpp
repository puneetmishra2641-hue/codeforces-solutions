#include<bits/stdc++.h>
using namespace std;
#define int long long
 
void solve()
{
    int n,m;
    cin>>n>>m;
 
    priority_queue<int>pq1,pq2;
    for(int i=0,x;i<n ; i++) 
    {
        cin>>x; pq1.push(x);
    }
 
     for(int i=0,x;i<m ; i++) 
    {
        cin>>x; pq2.push(x);
    }
 
    while(pq2.size() && pq2.size()<=pq1.size())
    {
        if(pq2.top()==pq1.top())
        {
            pq1.pop();
            pq2.pop();
            continue;
        }
 
        else if(pq2.top()>pq1.top())
        {
            int top=pq2.top();
            pq2.pop();
            pq2.push(top/2);
            pq2.push((top+1)/2);
        }
        else break;
    }
 
    if(pq1.empty()  && pq2.empty())
    {
        cout<<"Yes"<<endl;
        return;
    }
 
    cout<<"No"<<endl;
}
 
 
signed main()
{
    int t;
    cin>>t;
    while(t--)  solve();
    return 0;
 
}