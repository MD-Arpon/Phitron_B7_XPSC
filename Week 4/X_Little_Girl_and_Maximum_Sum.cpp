#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n,q; cin>>n>>q;
    vector<int>v(n);
    for(int i = 0;i<n;i++) cin>>v[i];
    vector<int>contri(n+1);
    for(int i = 0;i<q;i++)
    {
        int l,r;
        cin>>l>>r;
        l--,r--;

        contri[l]++;
        contri[r+1]--;
    }
    for(int i = 1;i<=n;i++)
    {
        contri[i] = contri[i-1]+contri[i];
    }
    sort(v.rbegin(),v.rend());
    sort(contri.rbegin(),contri.rend());
    long long int sum = 0;
    for(int i = 0;i<n;i++)
    {
        sum+=(1LL*v[i]*contri[i]);
    }
    cout<<sum<<endl;
    return 0;
}


// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     ios::sync_with_stdio(false); 
//     cin.tie(nullptr);
//     long long int n, q;
//     cin >> n >> q;
//     vector<long long int> v(n);
//     for (long long int i = 0; i <n; i++)
//     {
//         cin >> v[i];
//     }
//     sort(v.begin(), v.end(), greater<long long int>());
//     deque<long long int> dq;
//     for (long long int i = 0; i <n; i++)
//     {
//         if (i % 2 == 0)
//             dq.push_back(v[i]);
//         else
//             dq.push_front(v[i]);
//     }
//     vector<long long int>vv(n+1);
//     vv[0] = 0;
//     vv[1] = dq[0];
//     for(long long int i = 2;i<=n;i++)
//     {
//         vv[i] = vv[i-1] + dq[i-1];
//     }
//     long long int sum = 0;
//     while (q--)
//     {
//         long long int a, b;
//         cin>>a>>b;
//         sum+=(vv[b]-vv[a-1]);

//     }
//     cout<<sum;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main ()
// {

//     int n,q; cin>>n>>q;
//     vector<int>v(n);
//     for(int i = 0;i<n;i++)
//         cin>>v[i];
//     int maxi = 0;
//     vector<pair<int,int>>pr;
//     map<int,int>mp;
//     while(q--)
//     {
//         int a,b; cin>>a>>b;
//         pr.push_back({a,b});
//         mp[b]++;
//        // mp[a]++;
//     }
//     for(auto m:mp)
//     {
//         if(m.second>maxi) maxi = m.second;
//     }
//     deque<int>vv;
//     maxi++;
//     sort(v.rbegin(),v.rend());
//     for(int i = 0;i<n;i++)
//     {
//         if(maxi!=0) 
//         {
//             vv.push_front(v[i]);
//             maxi--;
//         }
//         else vv.push_back(v[i]);
//     }
//     vector<int>vt(n+1);
//     vt[1] = vv[0];
//     for(int i = 2;i<=n;i++)
//     {
//         vt[i] = vv[i-1]+vt[i-1];
//     }
//     for(int i = 1;i<=n;i++)
//     {
//         cout<<vt[i]<<" ";
//     }
//     int sum = 0;
//     for(auto pair:pr)
//     {
//         sum+=(vt[pair.second] - vt[pair.first-1]);
//     }
//     cout<<sum;
//     return 0;
// }