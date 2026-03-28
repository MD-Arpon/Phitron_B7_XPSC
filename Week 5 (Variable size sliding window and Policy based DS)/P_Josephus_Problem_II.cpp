#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long
#define ld long double
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define nl '\n'

template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag,
                  tree_order_statistics_node_update>;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k;
    cin >> n >> k;
    pbds<int>s;
    for (int i = 1; i <= n; i++)
    {
        s.insert(i);
    }

   // vector<int> result;
    long long index = 0;

    while (!s.empty())
    {
        index = (index + k) % s.size();
        auto it = s.find_by_order(index);
        cout<<*it<<" ";
        s.erase(it);
    }
    return 0;
}
