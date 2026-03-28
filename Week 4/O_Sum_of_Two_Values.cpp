#include <bits/stdc++.h>
using namespace std;
int main ()
{

    long long n,x; cin>>n>>x;
    vector<pair<long long,long long>>v;
    for(long long i = 0;i<n;i++)
    {
        long long x; cin>>x;
        v.push_back({x,i});
    }
    sort(v.begin(),v.end());

    
    long long l = 0;
    long long r = n-1;
    long long first = -1;
    long long second = -1;
    while(l<r)
    {
        if(v[l].first+v[r].first==x)
        {
            first = v[l].second;
            second = v[r].second;
            break;
        }
        else if(v[l].first+v[r].first<x) l++;
        else r--;
    }
    if(first==-1) cout<<"IMPOSSIBLE";
    else cout<<min(first,second)+1<<" "<<max(first,second)+1;

    return 0;
}