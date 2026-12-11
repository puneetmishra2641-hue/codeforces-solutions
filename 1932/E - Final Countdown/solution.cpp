#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    
    int n ;
    cin>>n;
 
    string s;
    cin>>s;
 
    vector<int>prefix_sum(n+1,0);
    for(int i=0 ; i<n ; i++)
    {
        prefix_sum[i+1]=prefix_sum[i]+(s[i]-'0');
        
    }
 
    vector<int>ans;
 
    int carry=0;
 
    int number=0;
    bool puneet=true;
 
    for(int i=n ; i>=1; i--)
    {
        int temp=prefix_sum[i]+carry;
 
        if(i==1)
        {
            number=temp;
          if(number!=0)  
          {
            cout<<number;
            puneet=false;
          }
            break;
        }
        ans.push_back(temp%10);
        carry=temp/10;
    }
reverse(ans.begin(),ans.end());
 
 
 
    for(auto it:ans) 
    {
        if(puneet && it==0)
        {
            continue;
        }
        if(it!=0) puneet=false;
        cout<<it;
    }
    cout<<endl;
    return;
 
 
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