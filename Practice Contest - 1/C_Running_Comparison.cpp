#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    vector<int>alice(n);
    for(int i = 0;i<n;i++)
        cin>>alice[i];
    vector<int>bob(n);
    for(int i = 0;i<n;i++)
        cin>>bob[i];
    int cnt = 0;
    for(int i = 0;i<n;i++)
    {
        if(alice[i]>=bob[i])
        {
           if (bob[i]>=alice[i] / 2)  cnt++;
        }
        if(bob[i]>alice[i])
        {
           if (alice[i]>=bob[i] / 2)  cnt++;
        }
    }
    
    cout<<cnt<<endl;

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