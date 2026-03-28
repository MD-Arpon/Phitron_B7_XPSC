#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    vector<int>v(n);
    int cntod = 0;
    int cntev = 0;
    for(int i = 0;i<n;i++)
    {
            cin>>v[i];
            if(v[i]%2==0) cntev++;
            else cntod++;
    }
    if(cntev>=2 || cntod>=2) cout<<"YES\n";
    else cout<<"NO\n";
    
    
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