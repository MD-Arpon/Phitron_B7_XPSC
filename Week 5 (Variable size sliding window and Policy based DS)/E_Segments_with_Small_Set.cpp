// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(0);

//     ll n, k;
//     cin >> n >> k;
//     vector<ll> v(n);
//     for (int i = 0; i < n; i++)
//         cin >> v[i];

//     ll left = 0, right = 0;
//     long long cnt = 0;
//     set<ll> st;
//     multiset<ll> mls;

//     while (right < n)
//     {
//         mls.insert(v[right]);
//         st.insert(v[right]);

//         while (st.size() > k)
//         {

//             mls.erase(mls.find(v[left]));
//             if (mls.find(v[left]) == mls.end())
//             {
//                 st.erase(v[left]);
//             }
//             left++;
//         }
//         cnt += (right - left + 1);
//         right++;
//     }

//     cout << cnt;
//     return 0;
// }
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
    for (int i = 0; i < n; i++)
        cin >> v[i];
    ll left = 0;
    ll right = 0;
    ll cnt = 0;
    set<ll> st;
    multiset<ll> mls;
 
    while (right < n)
    {
        mls.insert(v[right]);
        st.insert(v[right]);
        if (st.size() <= k)
        {
            cnt += right - left + 1;
        }
        else
        {
            while (st.size() > k)
            {

                mls.erase(mls.find(v[left]));
                if (mls.find(v[left]) == mls.end())
                {
                    st.erase(v[left]);
                }
                left++;
            }
            if (st.size() <= k)
            {
                cnt += right - left + 1;
            }
        }
        right++;
    }
    cout << cnt << endl;
    return 0;
}