#include <bits/stdc++.h>
using namespace std;
int main ()
{

    string s; cin>>s;
    string ss;
    vector<char>v;
    for(int i = 0;i<s.size();i++)
    {
        if(s[i]=='<')
        {
            if(v.size()!=0)
                v.pop_back();
        }
        else v.push_back(s[i]);
    }
    for(char s:v) cout<<s;
    return 0;
}