#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    
    int n ,k;
    cin>>n>>k;
 
    string s ;
    cin>>s;
 
    vector<int>freq(26,0);
 
    for(auto it:s) freq[it-'a']++;
 
    int cnt=0;
 
    for(int i=0 ; i<26 ; i++)
      if(freq[i]%2!=0) cnt++;
 
      if(k>= cnt-1)
      {
        cout<<"YES"<<endl;
        return ;
      }
 
      cout<<"NO"<<endl;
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