#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n; cin>>n; 
    vector<int>v(n);
    for(int i = 1;i<=n;i++)
    {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    int missing;
    for(int i = 1;i<=n;i++)
    {
        if(v[i]!=i) 
        {
            missing = i;
            break;
        }
    }
    cout<<missing;
    return 0;
}