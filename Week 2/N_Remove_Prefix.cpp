#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    vector<int>v(n);
    for(int i = 0;i<n;i++) cin>>v[i];
    set<int>st;
    int cnt = 0;
    for(int i = n-1;i>=0;i--)
    {
        if(st.count(v[i])) break;
        st.insert(v[i]);
        cnt++;
    }
    cout<<n-cnt<<endl;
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