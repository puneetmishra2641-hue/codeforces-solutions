#include<bits/stdc++.h>
using namespace std;
#define int long long
 
 
signed main()
{
    int n ,m;
    cin>>n>>m;
 
    string s;
    cin>>s;
 
    vector<vector<int>>a(3);
    vector<vector<int>>b(3);
    vector<vector<int>>c(3);
 
    for(int i=0 ; i<n ; i++)
    {
        if(s[i]=='a')
        {
            a[(i+1)%3].push_back(i+1);
        }
        else if(s[i]=='b')
        {
            b[(i+1)%3].push_back(i+1);
        }
        else 
            c[(i+1)%3].push_back(i+1);
 
    }
 
 
 
    for(int i=0 ; i<m ; i++)
    {
        int l,r;
        cin>>l>>r;
 
        if((r-l+1)<=3)
        {
            set<char>st;
            
            for(int i=l-1 ; i<r ; i++) st.insert(s[i]);
 
            cout<<(r-l+1-st.size())<<endl;
            continue;
        }
 
        int ans=r-l+1;
 
        vector<vector<char>>vp;
        vp.push_back({'a','b','c'});
        vp.push_back({'a','c','b'});
        vp.push_back({'b','a','c'});
        vp.push_back({'b','c','a'});
        vp.push_back({'c','a','b'});
        vp.push_back({'c','b','a'});
 
        for(int i=0 ; i<6 ; i++)
        {
            int temp=0;
 
            for(int j=0 ; j<3 ; j++)
            {
                char cs=vp[i][j];
                int idx=l+j;
 
                if(cs=='a')
                {
 
 
                    auto it=lower_bound(a[idx%3].begin(),a[idx%3].end(),idx);
                    auto it2=upper_bound(a[idx%3].begin(),a[idx%3].end(),r);
                    it2--;
                    int total=(r-idx)/3;
                    total++;
                    if(it==a[idx%3].end())
                    {
                        temp+=total;
                    }
 
                    else{
                        temp+=(total-(it2-it)-1);
                    }
 
 
 
                }
                else if(cs=='b')
                {
 
 
 
                     auto it=lower_bound(b[idx%3].begin(),b[idx%3].end(),idx);
                    auto it2=upper_bound(b[idx%3].begin(),b[idx%3].end(),r);
                    it2--;
                    int total=(r-idx)/3;
                    total++;
                    if(it==b[idx%3].end())
                    {
                        temp+=total;
                    }
 
                    else{
                        temp+=(total-(it2-it)-1);
                    }
 
 
 
                }
                else
                {
 
 
                     auto it=lower_bound(c[idx%3].begin(),c[idx%3].end(),idx);
                    auto it2=upper_bound(c[idx%3].begin(),c[idx%3].end(),r);
                    it2--;
                    int total=(r-idx)/3;
                    total++;
                    if(it==c[idx%3].end())
                    {
                        temp+=total;
                    }
 
                    else{
                        temp+=(total-(it2-it)-1);
                    }
 
 
                }
 
 
            }
 
            ans=min(ans,temp);
 
        }
 
 
 
 
 
        cout<<ans<<endl;
        continue;
 
 
    }
 
 
    return 0;
}