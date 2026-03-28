#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n;
    cin.ignore();
    string s; cin>>s; 
    int cnt = 0;
    if(s.size()==1) cout<<"Ramos\n";
    else if(s.size()==2 && s[0]!=s[1]) cout<<"Zlatan\n";
    else if(s.size()== 2 && s[0]==s[1]) cout<<"Ramos\n";
    else 
    {
        for(int i = 0;i<s.size()-1;i+=2)
        {
            if(s[i]!=s[i+1]) cnt++;
        }
        if(cnt%2==0) cout<<"Ramos\n";
        else cout<<"Zlatan\n";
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