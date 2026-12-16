#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n ;
    cin>>n;
    string s;
    cin>>s;
 
    char c=s[0];
 
    int ans=0;
 
    int cnt=1;
 
    for(int i=1; i<=n ; i++)
    {
        if(s[i]==c)
        {
            cnt++;
        }
        else 
        {
            if(cnt>=2)
            {
                ans++;
            }
            cnt=1;
        }
 
        c=s[i];
    }
 
    if(cnt>=2) ans++;
 
    cout<<ans<<endl;
 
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