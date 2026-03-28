#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int x,y,z;
    cin>>x>>y>>z;
    int sum = x*y;
    if(z>sum/2) cout<<"YES\n";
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