#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n,m; cin>>n>>m;
    vector<int>v(n);
    vector<int>vv(m);
    for(int i = 0;i<n;i++) cin>>v[i];
    for(int i = 0;i<m;i++) cin>>vv[i];
    int left=0; int right=0;int cnt=0;
    while(right<m)
    {
        if(left<n && v[left]<vv[right])
        {
            cnt++;
            left++;
        }
        else 
        {
            cout<<cnt<<" ";
            right++;
        }
    }
    return 0;
}