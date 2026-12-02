#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
 
    int m;
    cin >> m;
 
    vector<int> cnt(31, 0);
 
    for (int i = 0; i < m; i++)
    {
        int t, v;
        cin >> t >> v;
 
        if (t == 1)
        {
            cnt[v]++;
            continue;
        }
 
        bool puneet = true;
 
        int carry = 0;
 
        for (int i = 0; i < 31; i++)
        {
 
            int temp = cnt[i];
 
            if ((v >> i) & 1)
            {
                temp--;
 
                if (temp < 0 && carry == 0)
                {
                    puneet = false;
                    break;
                }
            }
 
            carry = (temp + carry) / 2;
        }
 
        if (puneet)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    solve();
 
    return 0;
}