#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int a,x; cin>>a>>x;
    while(a--)
    {
        if(x%2==0) x =x*2;
        else x  = (x/3)-1;

    }
    cout<<x<<endl;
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