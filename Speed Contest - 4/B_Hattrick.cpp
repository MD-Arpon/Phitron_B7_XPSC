#include <bits/stdc++.h>
using namespace std;

void solve()
{
    char a,b,c,d,e,f; cin>>a>>b>>c>>d>>e>>f;
    bool flag = false;
    
    if((a=='W' && a==b && b == c) || (b=='W' && b==c && c==d) || (c=='W' && c==d && d==e) || (d=='W' && d==e && e==f)) flag = true;
    if(flag) cout<<"YES\n";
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