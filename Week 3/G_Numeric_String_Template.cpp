#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    map<int, set<int>> mp;
    for (int i = 0; i < v.size(); i++)
    {
        mp[v[i]].insert(i);
    }
    int m;
    cin >> m;
    while (m--)
    {
        string s;
        cin >> s;
        if (s.size() != n)
            cout << "NO\n";
        else
        {
            map<char, set<int>> mps;
            for (int i = 0; i < s.size(); i++)
            {
                mps[s[i]].insert(i);
            }

            bool ok = true;
            if (mp.size() != mps.size())
                ok = false;
            else
            {
                multiset<set<int>> vals1, vals2;
                for (const auto &[key, val] : mp)
                    vals1.insert(val);
                for (const auto &[key, val] : mps)
                    vals2.insert(val);

                if(vals1!=vals2) ok = false;
            }
            (ok==true) ? cout<<"YES\n" : cout<<"NO\n";
        }
    }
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