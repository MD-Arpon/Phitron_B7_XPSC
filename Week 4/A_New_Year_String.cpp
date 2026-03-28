#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

void solve()
{
    int n;
    string s;
    cin >> n>>s;

    int ans =INT_MAX;
    int cnt0 = 0;
    int cntul = 0;
    for (int i = 0;i<=n-4;i++)
    {
        int ss =0;
        if(s[i]!='2')
            ss++;
        if(s[i+1]!='0')
            ss++;
        if(s[i+2]!='2')
            ss++;
        if(s[i+3]!='6')
            ss++;
        if(s[i]==0 && s[i+1] == 0 && s[i+2]==0) cntul++;
    }

  
    if(cntul>=0) cout<<0<<endl;
    else cout << ans << nl;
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