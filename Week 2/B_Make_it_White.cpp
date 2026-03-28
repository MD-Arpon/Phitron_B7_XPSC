#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    string s; cin>>s;
    int firstB;
    int lastB;
    int cntW = 0;
    for(int i = 0;i<n;i++)
    {
        if(s[i]=='B')
        {
            firstB = i;
            break;
        }
    }
    for(int i = 0;i<n;i++)
    {
        if(s[i]=='B')
        {
            lastB = i;
        }
        if(s[i]=='W') cntW++;
    }
    if(cntW==n) cout<<0<<endl;
    else
        cout<<lastB-firstB+1<<endl;
    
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