#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int a,b;
    cin>>a>>b;
 
    string s;
    cin>>s;
 
    int n=a+b;
    int cnt=0;
    bool p=false; 
 
    for(auto it:s)
    {
        if(it=='0') a--;
        if(it=='1') b--;
    }
 
    for(int i=0 ;i<=(n-1)/2 ; i++)
    {
        if(i==(n-1-i))
        {
            if(s[i]=='?')
            {
                p=true;
            }
 
            break;
        }
 
        if(s[i]=='?' || s[n-1-i]=='?')
        {
            if(s[i]=='?' && s[n-1-i]=='?')
            {
                cnt++;
                continue;
            }
 
            if(s[i]=='1' || s[n-1-i]=='1')
            {
                b--;
                s[i]='1';
                s[n-1-i]='1';
                continue;
            }
 
             if(s[i]=='0' || s[n-1-i]=='0')
            {
                a--;
                s[i]='0';
                s[n-1-i]='0';
                continue;
            }
 
        }
 
        if(s[i]!=s[n-1-i])
        {
            cout<<-1<<endl;
            return ;
        }
    }
 
    for(int i=0 ; i<=((n-1)/2) ; i++)
    {
        
        if(i==(n-1-i))
        {
          if(p)
          {
            if(a>b) 
            {
                a--;
                s[i]='0';
            }
            else 
            {
                b--;
                s[i]='1';
            }
          }
          break;
        }
 
        if(s[i]=='?' && s[n-1-i]=='?')
        {
            if(a>b)
            {
                s[i]='0';
                s[n-1-i]='0';
                a-=2;
                continue;
            }
            else 
            {
                s[i]='1';
                s[n-1-i]='1';
                b-=2;
                continue;
            }
        }
 
    }
 
    if(a!=0 || b!=0)
    {
        cout<<-1<<endl;
        return ;
    }
 
    cout<<s<<endl;
    return ;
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