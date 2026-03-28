#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n,q; cin>>n>>q;
    vector<priority_queue<int>>pq(n);
    while(q--)
    {
        int op; cin>>op;
        if(op==0)
        {
            int idx, val;
            cin>>idx>>val;
            pq[idx].push(val);
        }
        if(op==1)
        {
            int idx;cin>>idx;
            if(!pq[idx].empty()) cout<<pq[idx].top()<<endl;
        }
        if(op==2)
        {
            int idx;cin>>idx;
            if(!pq[idx].empty()) pq[idx].pop();
        }
    }
    return 0;
}