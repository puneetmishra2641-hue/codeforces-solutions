#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {   
 
    int n ;
    cin>>n;
 
    vector<int>a(n);
    for(int i=0 ; i<n ; i++) cin>>a[i];
 
    int start=0 ;
    int end=0 ;
 
    set<int>st;   
    int res=0;
    bool puneet=false;
 
 
    while(end <n-1 && start<=end)
    {
        end++;
 
        if(a[start]==a[end])
        {
            res++;
        }
 
        while(st.count(a[end]))
        {
            start++;
            st.erase(a[start]);
 puneet=true; 
 
        }
 
        if(puneet)
        {
            if(a[start]==a[end])
            {
                res++;
                
            }
        }
 
        puneet=false;
 
        
 
        st.insert(a[end]);
    }
 
    if(a[start]==a[n-1]  && puneet) res++;
 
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