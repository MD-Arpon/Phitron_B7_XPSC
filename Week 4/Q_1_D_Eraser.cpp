#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

void solve()
{
    int n,k; cin>>n>>k;
    string s; cin>>s;
    int cnt = 0;
    int i = 0;
    while(i<n)
    {
        if(s[i]=='B')
        {
            cnt++;
            i+=k;
            continue;
        }
        i++;
    }
    cout<<cnt<<endl;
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
