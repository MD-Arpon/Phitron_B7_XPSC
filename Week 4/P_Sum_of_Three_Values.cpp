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
    long long third = -1;
    while(l<r)
    {
        if(v[l].first+v[r].first+v[l+1].first==x)
        {
            first = v[l].second;
            second = v[l+1].second;
            third = v[r].second;
            break;
        }
        else if(v[l].first+v[r].first+v[r-1].first==x)
        {
            first = v[l].second;
            second = v[r-1].second;
            third = v[r].second;
            break;
        }
        else if(v[l].first+v[r].first+v[l+1].first<x || v[l].first+v[r].first+v[r-1].first<x) l++;
        else r--;
    }
    if(first==-1) cout<<"IMPOSSIBLE";
    else cout<<first+1<<" "<<second+1<<" "<<third+1;

    return 0;
}