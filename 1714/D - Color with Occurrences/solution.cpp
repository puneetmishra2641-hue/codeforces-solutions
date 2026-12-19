#include<bits/stdc++.h>
using namespace std;
 
void solve()
{
    string t;
    cin>>t;
 
    int n;
    cin>>n;
 
    vector<string>a(n);
    for(int i=0 ; i<n ; i++) cin>>a[i];
    int m=t.size();
 
    map<pair<int,int>,int>mp;
 
    for(int i=0 ; i<n ; i++)
    {
        string temp=a[i];
        int p=temp.size();
 
        for(int j=0 ; j<m;j++)
        {
            if(j>m-p) break;
 
              int start=0;
 
            for(int k=j; k<m ; k++)
            {
                if(temp[start]!=t[k]) break;
                start++;
 
                if(start==p)
                {
                    mp[{j,j+p-1}]=i;
                }
 
            }
        }
    }
 
    vector<pair<int,int>>vp;
    for(auto it:mp)
    {
        vp.push_back(it.first);
    }
 
    sort(vp.begin(),vp.end());
 
    int last=-1;                 
    int start=0;
    vector<pair<int,int>>ans;
    while(true)                  
    {
        if(last>=m-1) break;     
 
        pair<int,int>x={-1,-1};
        while(start<(int)vp.size() && vp[start].first<=last+1) 
        {
            if(vp[start].second > x.second) x=vp[start];          
            start++;
        }
 
        if(x.first==-1 )
        {
            cout<<-1<<endl;
            return ;
        }
        last=x.second;
        ans.push_back(x);
 
    }
  
    if(ans.size()==0)
    {
        cout<<-1<<endl;
        return ;
    }
 
    cout<<ans.size()<<endl;
 
    for(int i=0 ; i<(int)ans.size() ; i++)
    {
        cout<<mp[{ans[i]}]+1<<" "<<(ans[i].first)+1<<endl;
    }
}
 
int main()
{
    int q;
    cin>>q;
 
    while(q--) solve();
    return 0;
}