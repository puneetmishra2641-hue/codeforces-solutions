#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n ; cin>>n;
    vector<int>a(n);
 
    for(int i=0 ; i<n ; i++)
    {
        cin>>a[i];
    }
 
    int messi=*max_element(a.begin(),a.end());
 
    if(a[0]==messi || a[n-1]==messi)
    {
        cout<<messi-1<<endl;
        return ;
    }
 
    else cout<<messi-2<<endl;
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