#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    
    int n ,k;
    cin>>n>>k;
 
    string s;
    cin>>s;
 
 
    if(k%2==0)
    {
 
        sort(s.begin(),s.end());
 
        cout<<s<<endl;
        return ;
    }
 
    string even,odd;
    for(int i=0 ; i<n ; i++)  if(i%2==0) even.push_back(s[i]);
    else odd.push_back(s[i]);
 
    int i=0,j=0;
 
    sort(even.begin(),even.end());
    sort(odd.begin(),odd.end());
 
    for(int k=0 ; k<n ; k++)
    {
        if(k%2==0) {
            cout<<even[i];
            i++;
        }
        else 
        {
            cout<<odd[j];
            j++;
        }
    }
 
    cout<<endl;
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