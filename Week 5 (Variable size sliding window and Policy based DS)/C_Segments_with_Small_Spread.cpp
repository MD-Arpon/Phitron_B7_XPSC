#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    ll n, k;
    cin >> n >> k;
    vector<ll> v(n);

    for (ll i = 0; i < n; i++)
        cin >> v[i];


    ll sum = 0;
    ll ans = 0;
    int left = 0;
    int right = 0;
    while (right < n)
    {
        sum += v[right];

        if (sum <= k)
        {
            ans += (right - left + 1);
        }
        else
        {
            while (sum > k && left<=right)
            {
                sum -= v[left];
                left++;
            }
            if (sum <= k)
            {
                //right++;
                ans += (right - left + 1);
                //continue;
            }
        }
        right++;
    }
    cout << ans;
    return 0;
}