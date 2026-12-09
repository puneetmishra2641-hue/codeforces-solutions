#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n,k;
    cin>>n>>k;
 
    vector<int>a(n);
 
    for(int i=0 ; i<n ; i++) cin>>a[i];
 
    map<int,int>mp;
 
    for(int i=0 ; i<n ; i++)
    {
        mp[a[i]]++;
    }
    int bacha=0;
 
    for(int i=0 ; i<=n ; i++)
    {
        if(mp[i]+bacha < k || mp[i]==0)
        {
            cout<<i<<endl;
            return ;
        }
 
        bacha=(mp[i]+bacha-k);
    }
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