#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n;
    string s; cin>>s;
    set<char>st(s.begin(),s.end());

    string r(st.begin(),st.end());
    map<char,char>mp;
    int sz = r.size();
    for(int i = 0;i<sz;i++)
    {
        mp[r[i]] = r[sz-1-i];
    }
    //string s;
    for(int i = 0;i<n;i++)
    {
        s[i] = mp[s[i]];
    }
    for(char c:s) cout<<c;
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