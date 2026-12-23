#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
 
        vector<int>a(n);
        for(int i=0 ; i<n ; i++) cin>>a[i];
 
        vector<bool>check(n+1,false);
        for(int i=0 ; i<n ; i++)
        {
            check[a[i]]=true;
        }
 
        int x=-1;
        
        for(int i=1 ; i<=n ; i++)
        {
            if(check[i]==false)
            {
                x=i;
                break;
            }
        }
 
        if(x==-1)
        {
            int too=0;
 
            for(int i=0 ; i<k ; i++)
            {
                cout<<a[too]<<" ";
                too++;
                too%=n;
            }
 
            cout<<endl;
            continue;
        }
 
        vector<int>mp=a;
        sort(mp.begin(),mp.end());
        if(mp[0]==mp[n-1])
        {
            vector<int>ass;
            for(int i=1 ; i<=n ; i++)
            {
                if(i!=mp[0]) ass.push_back(i);
            }
            ass.push_back(mp[0]);
 
            int size=ass.size();
            int idx=0;
 
            for(int i=0 ;i<k ; i++)
            {
                cout<<ass[idx]<<" ";
                idx++;
                idx%=size;
 
            }
            cout<<endl;
            continue;
        }
 
        vector<int>as;
        as.push_back(x);
        for(int i=0 ; i<n ; i++)
        {
            if(a[i]!=a[n-1])
            {
                as.push_back(a[i]); break;
            }
        }
        as.push_back(a[n-1]);
 
        int m=0;
        for(int i=0 ; i<k ; i++)
        {
         cout<<as[m]<<" ";
         m++;
         m%=3;
        }
 
        cout<<endl;
 
    }
}