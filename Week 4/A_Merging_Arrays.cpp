#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    map<int, set<int>> mp;
    for(int i = 1;i<=n;i++)
    {
        int x; cin>>x;
        mp[x].insert(i);
    }
    int idx;
    for(auto m:mp)
    {
        if(m.second.size()==1) idx = *m.second.begin();
    }
    cout<<idx<<endl;
}
int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}