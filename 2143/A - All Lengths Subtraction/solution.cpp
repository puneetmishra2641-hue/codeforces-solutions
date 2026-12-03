#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n ;
    cin>>n;
 
    vector<int>p(n);
 
    for(int i=0 ; i<n ; i++) cin>>p[i];
 
 
    for(int i=1 ; i<=n ; i++)
    {
 
        bool pq=false;
        for(int j=0 ; j<n-i+1 ; j++)
        {
           int cnt=0;
            for(int k= j ; k<j+i ; k++)
            {
 
                if(p[k]>n-i) cnt++;
            }
 
            if(cnt==i) 
            {
                pq=true;
                break;    
            }
        }
 
        if(pq==false) 
        {
            cout<<"NO"<<endl;
            return;
        }
    }
 
    cout<<"YES"<<endl;
 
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