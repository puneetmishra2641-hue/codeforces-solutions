#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n ;
    cin>>n;
    vector<int>p(n);
 
    for(int i=0 ; i<n ; i++)  cin>>p[i];
 
    int res=0;
 
    for(int i=0 ; i<n ; i++)
    {
        if(i!=n-1 && p[i]<p[i+1])
        {
            res+=(i+1);
        }
 
        if(i!=n-1 && p[i]>p[i+1])
        {
            res+=((i+1)*(n-i));
        }
 
        if(i==n-1)
        {
 
            res+=n;
        }
 
    }
 
    cout<<res<<endl;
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