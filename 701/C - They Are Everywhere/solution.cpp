#include<bits/stdc++.h>
using namespace std;
 
 
void solve()
{
    int n;
    cin>>n;
 
    string s;
    cin>>s;
 
    set<char>st(s.begin(),s.end());
    int num = st.size();
 
    map<char,int>mp;
 
    int start=0,end=0;
    int len=n;
 
    while(end<n)
    {
        mp[s[end]]++;
        if(mp.size()<num)
        {
            end++;
            continue;
        }
 
       while(mp.size()==num)
       {
          len=min(len,end-start+1);
        if(mp[s[start]]==1)
        {
            mp.erase(s[start]);
        }
        else mp[s[start]]--;
        start++;
       }
        
       end++;
    }
 
    cout<<len<<endl;
}
 
int main()
{
    solve();
}