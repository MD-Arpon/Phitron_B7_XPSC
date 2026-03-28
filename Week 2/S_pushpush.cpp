#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n; cin>>n; 
    vector<int>v(n);
    for(int i = 0;i<n;i++) cin>>v[i];
    deque<int>dq;
    for(int i = 0;i<n;i++)
    {
        if(i%2==0) dq.push_front(v[i]);
        else dq.push_back(v[i]);
    }
    if(n%2!=0)
    {
        for (auto x:dq) cout<<x<<" ";
        
    }
    else
        for(int i = n-1;i>=0;i--) cout<<dq[i]<<" ";

    return 0;
}