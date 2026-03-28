#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n;
    vector<int>v(n);
    deque<int>dq;
    for(int i  = 0;i<n;i++)
        cin>>v[i];
    for(int i = 0;i<n;i++)
    {
        if(i==0)
        {
            dq.push_back(v[i]);
            continue;
        }
        if(v[i]>dq.front()) dq.push_back(v[i]);
        else dq.push_front(v[i]);
    }
    for(int i = 0;i<n;i++) cout<<dq[i]<<" ";
    cout<<endl;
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