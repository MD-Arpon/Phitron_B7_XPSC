#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int x,y,z;
    cin>>x>>y>>z;
    int mul = x*y;
    int val = z*24*60;
    if(mul<=val) cout<<"YES\n";
    else cout<<"NO\n";
}
int main ()
{

    int t; cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}