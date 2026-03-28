#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    map<int, int> mp;
    while (n--)
    {
        int x;
        cin >> x;
        mp[x]++;
    }
    int cnt = 0;
    int mxsz = 0;
    for (auto x : mp)
    {
        if (x.second > mxsz)
            mxsz = x.second;
        if (x.second == 1)
        {
            mp.erase(x.first);
        }
    }
    for (auto x : mp)
    {
        auto it = mp.upper_bound(x.first);
        if (it->first != x.first + 1)
        {
            cnt++;
        }
    }
    cout << mxsz + cnt << endl;
}
int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}