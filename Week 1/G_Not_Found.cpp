#include <bits/stdc++.h>
using namespace std;
int main ()
{

    string s; cin>>s; 
    sort(s.begin(),s.end());
    string demo = "abcdefghijklmnopqrstuvwxyz";
    char c;
    bool flag = true;
    auto it = unique(s.begin(),s.end());
    s.erase(it,s.end());
    for(int i = 0;i<26;i++)
    {
        if(s[i]!=demo[i])
        {
            flag = false;
            c = demo[i];
            break;
        }
    }
    if(flag == false) cout<<c;
    else cout<<"None";
    return 0;
}