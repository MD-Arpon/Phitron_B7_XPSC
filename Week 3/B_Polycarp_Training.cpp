#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n; cin>>n; 
    vector<int>v(n+1);
    for(int i = 1;i<=n;i++) cin>>v[i];
    sort(v.begin(),v.end());
    int k = 1;
    int i = 1;
    int cnt =0;
    for(i,k;k<=n;)
    {
        if(v[k]>=i)
        {
            i++;
            k++;
            cnt++;
        }
        else k++;
    }
    cout<<cnt;
    return 0;
}