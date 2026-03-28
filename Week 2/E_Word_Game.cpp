#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    int m = 3;
    map<string,vector<int>>mp;
    for(int i = 1;i<=m;i++)
        for(int j = 0;j<n;j++)
        {
            string s; cin>>s;
            mp[s].push_back(i);
        }
    // for(auto [x,y]: mp)
    // {
    //     cout<<x<<"->";
    //     for(auto t:y)
    //     {
    //         cout<<t <<" ";
    //     }
    //     cout<<endl;
    // }
    // cout<<endl;
    vector<int>ans(m+1);
    for(auto [x,y]:mp)
    {
        vector<int>v = y;
        if(v.size()==1) ans[v[0]]+=3;
        if(v.size()==2) ans[v[0]]++,ans[v[1]]++;
    }
    for(int i = 1;i<=m;i++) cout<<ans[i]<<" ";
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