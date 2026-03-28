#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

void solve()
{
    int k, n, m;
    cin >> k >> n >> m;
    vector<int> v(n);
    vector<int> vv(m);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    for (int i = 0; i < m; i++)
        cin >> vv[i];

    vector<int> res;

    int i = 0;
    int j = 0;
    int lines = k;

    while (i < n || j < m)
    {
        bool flag = false;
        if (i < n)
        {
            if (v[i] == 0)
            {
                res.push_back(v[i]);
                i++;
                lines++;
                flag = true;
            }
            else if (v[i] <= lines)
            {
                res.push_back(v[i]);
                i++;
                //lines++;
                flag = true;
            }
        }
        if (j < m && !flag)
        {
            if (vv[j] == 0)
            {
                res.push_back(vv[j]);
                j++;
                lines++;
                flag = true;
            }
            else if (vv[j] <= lines)
            {
                res.push_back(vv[j]);
                j++;
                //lines++;
                flag = true;
            }
        }
        if (!flag)
        {
            cout << -1 << endl;
            return;
        }
    }
    for (auto s : res)
        cout << s << " ";
    cout << endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
