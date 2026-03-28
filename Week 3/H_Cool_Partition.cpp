#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++) cin >> v[i];

        set<int> s1;
        set<int> temp;
        int ans = 1;

        s1.insert(v[0]);
        for (int i = 1; i < n; i++)
        {
            auto it = s1.find(v[i]);
            if (it != s1.end())
            {
                s1.erase(it);
                temp.insert(v[i]);
            }
            else
            {
                temp.insert(v[i]);
            }

            if (s1.empty())
            {
                ans++;
                s1 = temp;
                temp.clear();
            }
        }

        cout << ans << '\n';
}
int main ()
{

    int t; cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}