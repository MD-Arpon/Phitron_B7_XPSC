#include <bits/stdc++.h>
using namespace std;
int main ()
{

    long long a,b; cin>>a>>b;
    long long cnt = 0;
    for(long long i = 0;i<=a;i++)
    {
        for(long long j = 0;j<=a;j++)
        {
            for(long long k = 0;k<=a;k++)
            {
                if(i+j+k<=a && i*j*k<=b) cnt++;
            }
        }
    }
    cout<<cnt;
    return 0;
}

