#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    vector<int>v(n);
    int cntev = 0;
    int cntod = 0;
    for(int i = 0;i<n;i++) 
    {
        cin>>v[i];
        if(v[i]%2==0) cntev++;
        else cntod++;
    }
    if(cntod==0) cout<<"0"<<endl;
    else
    {
        int total = 0;
        cntod--;
        total++;
        total+=cntev;
        cout<<total+(cntod/2)<<endl;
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