#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    vector<int>v(n);
    int cnt0 =0;
    int cnt1 = 0;
    for(int i = 0;i<n;i++)
    {
        cin>>v[i];
        if(v[i]==0) cnt0++;
        else cnt1++;
    }
    if(cnt1%2 == n%2) cout<<"YES\n";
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