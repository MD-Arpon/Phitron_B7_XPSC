// #include <bits/stdc++.h>
// using namespace std;

// void solve()
// {
//     int n; cin>>n; 
//     int maxi = 0;
//     vector<int>v(n);
//     int cntpos = 0;
//     int cntneg = 0;
//     for(int i = 0;i<n;i++) 
//     {
//         cin>>v[i];
//         maxi+=abs(v[i]);
//         if(v[i]>0) cntpos++;
//         if (v[i]<0) cntneg++;
//     }
//     int first;
//     int sec;
//     for(int i = 0;i<n;i++)
//     {
//         if(v[i]<0)
//         {
//             first = i;
//             break;
//         }
//     }
//     for(int i = n-1;i>=0;i--)
//     {
//         if(v[i]<0)
//         {
//             sec = i;
//             break;
//         }
//     }
//     int innerpos = 0;
//     for(int i = first+1;i<sec;i++)
//     {
//         if(v[i]>0)
//         {
//             if(v[i+1]>0) continue;
//             else innerpos++;
//         }
//     }
//     if(cntneg==n) cout<<maxi<<" "<<1<<endl;
//     if(cntpos==n) cout<<maxi<<" "<<0<<endl;
//     else cout<<maxi<<" "<<innerpos+1<<endl;

// }
// int main ()
// {

//     int t; cin>>t;
//     while(t--)
//     {
//         solve();
//     }
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n;
    vector<long long int>v;
    long long int sum = 0;
    while(n--)
    {
        int x; cin>>x;
        if(x!=0)
        {
            v.push_back(x);
            sum+=abs(x);
        }

    }
    int cnt =0;
    bool flag = false;
    for(int i = 0;i<v.size();i++)
    {
        if(v[i]<0 && !flag)
        {
            cnt++;
            flag = true;
        }
        else if(v[i]>0)
        {
            flag = false;
        }
    }
    cout<<sum<<" "<<cnt<<endl;
}
int main ()
{

    int t; cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}