#include <bits/stdc++.h>
using namespace std;
int main ()
{

    string s,ss; cin>>s>>ss;
    int cnt = 0;
    for(int i = 0;i<s.size();i++)
    {
        if(s[i]!=ss[i]) cnt++;
    }
    cout<<cnt;
    return 0;
}