#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

void solve()
{
    int n, s;
    cin >> n >> s;
    vector<int> v(n);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        sum += v[i];
    }
    if (sum < s)
        cout << -1 << endl;
    else
    {
        int mini = INT_MAX;

        for (int left = 0; left <= n; left++)
        {
            for (int right = 0; right <= n - left; right++)
            {
                int cur_sum = 0;
                for (int i = left; i < n - right; i++)
                {
                    cur_sum += v[i];
                }

                if (cur_sum == s)
                {
                    mini = min(mini, left + right);
                }
            }
        }

        if (mini == INT_MAX)
            cout << -1 << endl;
        else
            cout << mini << endl;
    }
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