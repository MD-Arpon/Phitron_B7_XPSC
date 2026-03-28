#include <bits/stdc++.h>
using namespace std;

bool vwl(char c)
{
    return c=='A'||c=='E'||c=='I'||c=='O'||c=='U';
}

void solve()
{
    string s;
    cin >> s;
    if (vwl(s[1])&& vwl(s[3])&& vwl(s[5]) && !vwl(s[0])&& !vwl(s[2]) && !vwl(s[4]) && !vwl(s[6]) && !vwl(s[7])) cout<<"YES\n";
    else cout<<"NO\n";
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
