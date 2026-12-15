#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string s,c;
    cin>>s>>c;
 
    for(int i=0 ; i<s.size();i++)
    {
        if(i%2==0 && s[i]==c[0])
        {
            cout<<"YES"<<endl;
            return ;
        }
    }
 
    cout<<"NO"<<endl;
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