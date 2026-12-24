#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
 
    int n ;
    cin>>n;
    vector<int>a(n);
 
    for(int i=0 ; i<n ; i++) cin>>a[i];
 
    sort(a.begin(),a.end());
 
    
        int start=(n/2)-1;
        int end =start+1;
 
 
        int tt=0;
        while(start>=0 && end<=(n-1))
        {
            if(tt%2==0)
            {
                cout<<a[end]<<" ";
                end++;
                tt++;
                continue;
            }
 
            cout<<a[start]<<" ";
            tt++;
            start--;
        }
 
 
        if(start>=0) cout<<a[start]<<endl;
        if(end<n)  cout<<a[end]<<endl;
 
        return ;
 
 
    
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