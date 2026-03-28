#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int a,b,c,d; cin>>a>>b>>c>>d;
    if(a==b && b==c && c==d && a>0 && b > 0 && c > 0 && d > 0) cout<<"Yes\n";
    else cout<<"No\n";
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