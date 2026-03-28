#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n;cin>>n; 
    map<int,int>mp;
    while(n--)
    {
        int a,b; cin>>a>>b;
        mp[a]++;
        mp[b+1]--;
    }
    bool flag = true;
    long long sum = 0;
    for(auto m:mp) 
    {
        sum+=m.second;
        if(sum>2)
        {
            flag = false;
            break;
        }
    }
    (flag) ? cout<<"YES" : cout<<"NO";
    return 0;
}


// #include <bits/stdc++.h>
// using namespace std;
// int main ()
// {

//     int n; cin>>n;
//     int maxi = 0;
//     vector<pair<int,int>>v;
//     for(int i = 0;i<n;i++)
//     {
//         int a,b; cin>>a>>b;
//         maxi = max(a,max(b,maxi));
//         v.push_back({a,b});
//     }
//     vector<int>vv(maxi);
//     for(int i = 0;i<v.size()+1;i++)
//     {
//         vv[v[i].first]++;
//         vv[v[i].second+1]--;
//     }
   
//     for(int i = 1;i<vv.size();i++)
//         vv[i] = vv[i-1] + vv[i];
//     bool flag = true;
//     for(int i = 0;i<vv.size();i++)
//     {
//         if(vv[i]>2)
//         {
//             cout<<"NO";
//             flag = false;
//             break;
//         }
//     }
//     if(flag) cout<<"YES";
//     return 0; 
// }

