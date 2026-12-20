#include<bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n;
    cin>>n;
 
    vector<int>a(n);
    for(int i=0 ; i<n ; i++) cin>>a[i];
 
    for(int i=0 ; i<(n-2) ; i++)
    {
        int temp=a[i];
 
        for(int j= i+2 ; j <n ; j++)
        {
            if(a[j]==temp)
        
            {
                cout<<"YES"<<endl;
                return ;
            }
        }
    }
 
    cout<<"NO"<<endl;
    return ;
}
 
int main()
{
    int t;
    cin>>t;
 
    while(t--)
    {
        solve();
    }
}