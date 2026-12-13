#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve()
{
 
    int n;
    cin >> n;
 
    if (n < 10)
    {
        cout << n << endl;
        return;
    }
 
    string str = to_string(n);
    int size = str.size();
 
    vector<int> m;
    int temp = 1;
 
    while (size--)
    {
        temp *= 9;
        m.push_back(temp);
    }
 
    int poo=1;
 
    for(int i=0 ; i<str.size() ; i++)
    {
        poo*=str[i]-'0';
    }
 
    int maxi = poo;
    int val = 1;
    for (int i = 0; i < str.size()-1; i++)
 
    {
 
        if (str[i] == '0')
            break;
 
        if (str[i] - '0' == 1)
        {
            if (i != 0)
                continue;
            maxi = m[str.size() - i - 2];
        }
 
        maxi = max(maxi, val * ((str[i] - '0') - 1) * m[str.size() - i - 2]);
 
        val *= (str[i] - '0');
    }
 
    cout << maxi << endl;
    return;
}
 
signed main()
{
    solve();
    return 0;
}