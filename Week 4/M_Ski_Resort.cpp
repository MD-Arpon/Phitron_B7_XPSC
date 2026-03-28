#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl '\n'

void solve()
{
    int n, k, q;
    cin >> n >> k >> q;

    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    ll cnt = 0;
    int i = 0;

    while (i < n)
    {
        if (v[i] <= q)
        {
            int start = i;
            while (i < n && v[i] <= q) i++;

            ll len = i - start;
            if (len >= k)
            {
                ll m = len - k + 1;
                ll ways = m * (m + 1) / 2;
                cnt += ways;
            }
        }
        else i++; 
    }

    cout << cnt << nl;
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