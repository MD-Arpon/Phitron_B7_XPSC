#include <bits/stdc++.h>
using namespace std;
int main()
{

    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    int fre[200] = {0};
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        fre[v[i]]++;
    }
    // sort(v.begin(),v.end());
    // for(auto i : v) cout<<i<<" ";
    // if (n==1 && x == 0)
    //     cout << 1;
    // else
    {
        int cnt=0;
        for(int i = 0;i<x;i++)
        {
            if(fre[i]==0) cnt++;
        }
        if(fre[x]!=0) cout<<cnt+1;
        else
            cout<<cnt;
    }
    return 0;
}