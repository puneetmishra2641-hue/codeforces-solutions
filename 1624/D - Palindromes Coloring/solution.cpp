#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n ,k;
        cin>>n>>k;
        string s;
        cin>>s;
        map<char,int>mp;
        for(auto it :s) mp[it]++;
        int x=0,y=0;
 
        for(auto it:mp)
        {
            if(it.second%2==0) x+=it.second;
            else{
                y++;
                x+=(it.second-1);
            }
        }
 
        x/=2;
 
        cout<<(x/k)*2+((y+((x%k)*2))>=k)<<endl;
 
 
    }
}