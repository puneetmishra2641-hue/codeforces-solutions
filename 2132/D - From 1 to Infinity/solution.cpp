#include <bits/stdc++.h>
using namespace std;
#define int long long
 
int power(int a,int b)
{
    if(b==0) return 1;
    int temp=power(a,b/2);
    if(b%2==0) return temp*temp;
    return temp*temp*a;
}
 
void solve() {
    int k;
    cin>>k;
 
    int sum=0;
    int total_count=0;
    int temp=9;
 
    if(k<10)
    {
        cout<<k*(k+1)/2<<endl;
        return;
    }
 
    for(int i=1 ; ; i++)
    {
        total_count+=(temp*i);
 
        if(total_count>=k)
        {
            total_count-=(temp*i);
            int extra=k-total_count;
 
            int po1=extra/i;
            int po2=extra%i;
 
            int mynum=power(10,i-1)+po1-1;   
 
            
 
            for(int j=1 ; j<=i ; j++)
            {
                int p=power(10,j-1);
                int high=mynum/(p*10);
                int cur=(mynum/p)%10;
                int low=mynum%p;
 
                sum+=high*45*p;                
                sum+=(cur*(cur-1)/2)*p;         
                sum+=cur*(low+1);              
            }
 
 
           
            string s=to_string(mynum+1);
            for(int j=0 ; j<po2 ; j++) sum+=s[j]-'0';
 
            cout<<sum<<endl;
            return;
        }
 
        temp*=10;
    }
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}