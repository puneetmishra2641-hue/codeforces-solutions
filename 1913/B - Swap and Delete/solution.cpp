#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    
    string s;
    cin>>s;
    int cnt1=0,cnt2=0;
 
    for(auto i:s)
    if(i=='0') cnt1++;
    else cnt2++;
 
 
    int n=s.size();
 
    int temp=cnt1;
 
    for(int i= n-1 ; i>=0 ; i--)
    {
        if(cnt2 >= temp &&  cnt1>=i-temp+1 )
        {
            cout<<n-i-1<<endl;
            return ;
        }
 
        if(s[i]=='0') temp--;
    }
 
    cout<<n<<endl;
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