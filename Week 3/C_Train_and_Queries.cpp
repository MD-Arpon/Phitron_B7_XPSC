#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n,k; cin>>n>>k;
    deque<int>v(n);
    map<int,set<int>>store;
    for(int i = 0; i<n;i++) cin>>v[i];
    for(int i = 0;i<n;i++)
    {
        store[v[i]].insert(i);
    }
    // for(auto val:store)
    // {
    //     cout<<val.first<<"->";
    //     for(auto x:val.second) cout<<x<<" ";
    //     cout<<endl;
    // }
    while(k--)
    {
        int a,b; cin>>a>>b;
        if(store.find(a)==store.end()||store.find(b)==store.end()) cout<<"NO\n";
        else
        {
            int a_left_most_idx = *store[a].begin();
            int b_right_most_idx = *store[b].rbegin();
            if(b_right_most_idx>a_left_most_idx) cout<<"YES\n";
            else cout<<"NO\n";
        }
    }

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