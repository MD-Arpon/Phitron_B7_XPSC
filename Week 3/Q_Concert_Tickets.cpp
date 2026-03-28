#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n,m;
    cin>>n>>m;
    multiset<int,greater<int>>ml;
    while(n--)
    {
        int a;cin>>a;
        ml.insert(a);
    }
    vector<int>v(m);
    for(int i =0;i<m;i++) 
    {
        cin>>v[i];
        auto it = ml.lower_bound(v[i]);
        if(it==ml.end()) cout<<-1<<endl;
        else 
        {
            cout<<*it<<endl;
            ml.erase(it);
        }
        
    }
    

    return 0;
}