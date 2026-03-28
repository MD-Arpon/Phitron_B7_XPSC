#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    map<int,int>mp;
    while(n--)
    {
        int x;
        cin >>x;
        mp[x]++;
    }

    priority_queue<int>pq;
    for (auto x :mp)
        pq.push(x.second);

    while (pq.size()>=2)
    {
        int tp1 = pq.top();
        pq.pop();
        int tp2 = pq.top();
        pq.pop();
        tp1--;
        tp2--;
        if (tp1>0) pq.push(tp1);
        if (tp2>0) pq.push(tp2);
    }

    (pq.empty()) ? cout<<"0\n" :cout<<pq.top()<<endl;


}
int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}