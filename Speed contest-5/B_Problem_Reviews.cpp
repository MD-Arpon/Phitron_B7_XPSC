#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

void solve()
{
    int n; cin>>n; 
    bool falg = true;
    while(n--)
    {
        int x; cin>>x;
        if(x<=4) falg = false;
    }
    if(falg)
    {
         YES;
    }
    else NO;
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
