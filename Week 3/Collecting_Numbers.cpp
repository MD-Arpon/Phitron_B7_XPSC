#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n; cin>>n;
    vector<int>v(n);
    for(int i = 0;i<n;i++) cin>>v[i];
    int cnt = 1;
    int first = v[0];
    for(int i = 0;i<n;i++)
    {
        if(v[i]<first)
        {
            cnt++;
            first=v[i];
        }
    }
    cout<<cnt;
    return 0;
}