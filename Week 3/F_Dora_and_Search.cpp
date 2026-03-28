#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for (int i=0;i<n;i++) cin >> v[i];

    int mn=1;
    int mx=n;
    int i =0;
    int j=n-1;

    while (i<=j)
    {
        if (v[i]== mn)
        {
            mn++;
            i++;
        }
        else if(v[i]==mx)
        {
            mx--;
            i++;
        }
        else if(v[j]==mn)
        {
            mn++;
            j--;
        }
        else if(v[j]==mx)
        {
            mx--;
            j--;
        }
        else
        {
            cout <<i+1<<" "<< j+ 1<<"\n";
            return;
        }
    }
    cout<<-1<<"\n";
}

int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}
