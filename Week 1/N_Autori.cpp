#include <bits/stdc++.h>
using namespace std;
int main ()
{

    string s; cin>>s;
    string store;
    store.push_back(s[0]);
    for(int i = 0;i<s.size();i++)
    {
        if(s[i]=='-') store.push_back(s[i+1]);
    }
    cout<<store;
    return 0;
}