#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n; cin>>n;
    map<string,bool>mp;
    while(n--)
    {
        string s; cin>>s;
        if(mp[s]!=true)
        {
            cout<<"NO\n";
            mp[s]=true;
            continue;
        }
        if(mp[s]==true) cout<<"YES\n";

    }
    return 0;
}