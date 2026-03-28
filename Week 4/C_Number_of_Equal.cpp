// #include <bits/stdc++.h>
// using namespace std;
// int main ()
// {

//     int n,m; cin>>n>>m;
//     vector<int>v(n);
//     vector<int>vv(m);
//     for(int i = 0;i<n;i++) cin>>v[i];
//     for(int i = 0;i<m;i++) cin>>vv[i];
//     vector<int>vvv;
//     int left=0; int right=0;int cnt=0;
//     while(right<m)
//     {
//         if(vv[right]==vv[right-1])
//         {
//             vvv.push_back(vvv.back());
//             right++;
//             continue;
//         }
//         if(left<n && v[left]==vv[right])
//         {
//             cnt++;
//             left++;
//         }
//         else
//         {
//             vvv.push_back(cnt);
//             cnt=0;
//             right++;
//         }
//     }
//     int sum = 0;
//     for(auto s:vvv) sum+=s;
//     cout<<sum;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main ()
// {

//     int n,m; cin>>n>>m;
//     map<int,int>mp1;
//     map<int,int>mp2;
//     while(n--)
//     {
//         int x; cin>>x;
//         mp1[x]++;
//     }
//     while(m--)
//     {
//         int x; cin>>x;
//         mp2[x]++;
//     }
//     int cnt = 0;
//     auto it = mp1.begin();
//     for(auto it2:mp2)
//     {
//         cnt+=
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{

    int n, m;
    cin >> n >> m;
    map<int, int> mp;
    while (n--)
    {
        int x;
        cin >> x;
        mp[x]++;
    }
    vector<int> v(m);
    for (int i = 0; i < m; i++)
        cin >> v[i];
    long long cnt = 0;
    for (int i = 0; i < m; ++i)
    {
        if (mp.count(v[i]))
        {
            cnt += mp[v[i]];
        }
    }
    cout<<cnt;
    return 0;
}