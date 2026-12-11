#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n ;
    cin>>n;
 
    string s=to_string(n);
    int size=s.size();
    int ans=9*(size-1);
 
    bool po=true;
 
    char q=s[0];
    for(int i=0 ; i<size; i++)  
    {
        if(s[i]<s[0]) po=false;
        if(s[i]>s[0]) break;
    }
 
    if(po)
    {
        ans+=(q-'0');
    }
    else ans+=max(0,((q-'0')-1));
 
    cout<<ans<<endl;
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}