#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n;
    vector<int>v(n);
    for(int i = 0;i<n;i++)
        cin>>v[i];
    vector<int>b;
    for(int i = 0;i<n;i++)
    {
        int x = (n+1)-v[i];
        b.push_back(x);
    }
    for(int i = 0;i<n;i++) cout<<b[i]<<" ";
    cout<<endl;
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