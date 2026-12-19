#include<bits/stdc++.h>
using namespace std;
 
bool check(vector<int>&cnt1,vector<int>&cnt2,int n ,int mid)
{
    int zero=n-cnt1[n-1];
 
 
   
    for(int i=0 ; i<=mid; i++)
    {      
    int count=0;
        int j=mid-i;
 
        if(cnt1[n-1]<=i) return true;
 
        if(!(i==0 && cnt1[i]==1))
        {
            auto it=upper_bound(cnt1.begin(),cnt1.end(),i);
 
            it--;
            int idx=it-cnt1.begin();
            count=idx+1-i;
 
        }
 
        if(cnt2[0] <= j) return true;
 
        if((j==0 )&& (cnt2[n-1]==1))
        {
            if((zero-count) <= mid) return true;
            continue;
        }
 
        auto ir=lower_bound(cnt2.begin(),cnt2.end(),j,greater<int>());
 
        int idx=ir-cnt2.begin();
        count+=(n-idx-j);
 
         if((zero-count) <= mid) return true;
            continue;
 
 
    }
 
    return false;
 
}
 
void solve()
{
    string s;
    cin>>s;
 
    int n =s.size();
 
    vector<int>cnt1(n,0),cnt2(n,0);
 
    int total=0;
 
    for(int i=0 ; i<n ; i++)
    {
        if(s[i]=='1')
        {
            total++;
            
        }
 
        cnt1[i]=total;
    }
 
    total=0;
    for(int i= n-1 ; i>=0 ; i--)
    {
        if(s[i]=='1') total++;
        cnt2[i]=total;
    }
 
    
 
    int ans=n;
 
    int start=0;
    int end=n;
 
    while(start<=end)
    {
        int mid=start+(end-start)/2;
 
        bool ch=check(cnt1,cnt2,n,mid);
 
        if(ch)
        {
            ans=mid;
            end=mid-1;
            continue;
        }
 
        start=mid+1;
        
 
 
    }
 
    cout<<ans<<endl;
 
    
}
 
int main()
{
    int t;
    cin>>t;
    while(t--) solve();
 
    return 0;
}