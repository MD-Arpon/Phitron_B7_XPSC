#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    string s; 
    string ss; 
    cin>>s;
    cin>>ss;
    int cnts = 0;
    int cntss= 0;
    int draw = 0;
    for(int i = 0;i<n;i++)
    {
        if(s[i] == ss[i]) draw++;
        if(s[i]=='R' && ss[i]=='S') cnts++;
        if(ss[i]=='R' && s[i]=='S') cntss++;
        if(s[i]=='S' && ss[i]=='P') cnts++;
        if(ss[i]=='S' && s[i]=='P') cntss++;
        if(s[i]=='P' && ss[i]=='R') cnts++;
        if(ss[i]=='P' && s[i]=='R') cntss++;

    }
    //cout<<cnts<<" "<<cntss<<endl;
    if(cnts>cntss) cout<<0<<endl;
    if(cnts==cntss) cout<<1<<endl;
    if(cntss>cnts) cout<<(cntss-cnts)<<endl;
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