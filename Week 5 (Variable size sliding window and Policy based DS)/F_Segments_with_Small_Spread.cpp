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
    cin >> n;
    cin >> k;
    vector<ll> v(n);
    ll cnt = 0;
    for (ll i = 0; i < n; i++)
        cin >> v[i];
    ll left = 0;
    ll right = 0;
    multiset<ll> track;
    while (right < n)
    {
        track.insert(v[right]);
        ll mini = *track.begin();
        ll maxi = *track.rbegin();
        if (maxi - mini <= k)
        {
            cnt += (right - left + 1);
        }
        else
        {
            while (maxi - mini > k)
            {
                auto it = track.find(v[left]);
                track.erase(it);
                left++;
                mini = *track.begin();
                maxi = *track.rbegin();
                if (maxi - mini <= k)
                {
                    cnt += (right - left + 1);
                }
            }
        }
        right++;
    }
    cout<<cnt<<endl;
    return 0;
}