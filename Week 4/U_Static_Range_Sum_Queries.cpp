#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n,q;
    cin>>n>>q;
    vector<int>v(n+1);
    for(int i = 1;i<=n;i++)
    {
        cin>>v[i];
    }
    vector<long long int>rng_sm(n+1);
    rng_sm[1] = v[1];
    for(int i = 2;i<=n;i++)
    {
        rng_sm[i] = v[i]+rng_sm[i-1];
    }
    while(q--)
    {
        int a,b; cin>>a>>b;
        if(a==b) cout<<rng_sm[a]-rng_sm[a-1]<<endl;
        else
            cout<<rng_sm[b]-rng_sm[a-1]<<endl;
    }
    return 0;
}