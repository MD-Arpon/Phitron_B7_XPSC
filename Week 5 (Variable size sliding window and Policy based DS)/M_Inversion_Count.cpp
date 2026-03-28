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

template <typename T> using pbds = tree<T,null_type,less<T>, rb_tree_tag, tree_order_statistics_node_update>;

void solve()
{
    int n; cin>>n;
    pbds<int>p;
    vector<int>v(n);
    for(int i = 0;i<n;i++)
    {
       cin>>v[i];
    }
    int cnt = 0;
    for(int i = n-1;i>=0;i--)
    {
        cnt+=p.order_of_key(v[i]);
        p.insert(v[i]);
    }
    cout<<cnt<<endl;

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--)
    {
        solve();
    }
  
  
    return 0;
}
