#include<bits/stdc++.h>
using namespace std;
 
void solve()
{
    string s,t;
    cin>>s>>t;
 
   int n=s.size();
   int m =t.size();
 
   if(m>n) 
   {
    cout<<"NO"<<endl;
    return ;
   }
 
   int lasts=n-1;
   int lastt=m-1;
 
   while(lasts>=0 && lastt>=0)
   {
      if(s[lasts]==t[lastt])
      {
        lasts--;
        lastt--;
        continue;
      }
 
      lasts-=2;
   }
 
   if(lastt<0) cout<<"YES"<<endl;
   else cout<<"NO"<<endl;
   return ;
}
int main()
{
    int t;
    cin>>t;
 
    while(t--) solve();
}