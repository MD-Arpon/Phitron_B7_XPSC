#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    string s; cin>>s;
    int cnt = 0;
    for(int i = 0,j=n-1;j!=i;i++,j--)
    {
        if((s[i]=='1' && s[j]=='0' )||(s[i]=='0' && s[j]=='1')) cnt++;
        else break;
    }
    (n-cnt*2<=0) ? cout<<0<<endl : cout<<n-cnt*2<<endl;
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