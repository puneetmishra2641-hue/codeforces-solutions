#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n,k;
    cin>>n>>k;
 
    string s;
    cin>>s;
 
    vector<int>count(26,0);
 
    for(auto it:s)
    {
        count[it-'a']++;
    }
 
   map<int,int>mp;
 
   int x=0;
   int y=0;
 
    for(int i=0 ; i<26 ; i++)
    {
        if(count[i]!=0) mp[count[i]]++;
 
        if(count[i]%2==0)
        {
            x+=count[i];
        }
        else
        {
            y++;
            x+=(count[i]-1);
        }
    }
 
 
    int start=1;
    int end=n/k;
 
    int ans=1;
 
    while(start<=end)
    {
        int mid=start+(end-start)/2;
 
        if(mid%2==0)
        {
            if(x>=(mid*k))
            {
                ans=mid;
                start=mid+1;
                continue;
            }
            end=mid-1;
            continue;
        }
 
        if(x>=((mid*k)-min(y,k)))
        {
            ans=mid;
            start=mid+1;
            continue;
        }
        end=mid-1;
        continue;
    }
 
    cout<<ans<<endl;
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