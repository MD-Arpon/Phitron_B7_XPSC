#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    int fact = 1;
    for(int i = 1;i<=n;i++)
    {
        fact*=i;
    }
    if(fact<10) cout<<fact<<endl;
    else cout<<fact%10<<endl;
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