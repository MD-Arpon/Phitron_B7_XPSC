// #include <bits/stdc++.h>
// using namespace std;
// bool isPrime(int n) {
//     if (n <= 1) return false;
//     if (n == 2) return true;
//     if (n % 2 == 0) return false;
//     for (int i = 3; i <= sqrt(n); i += 2) {
//         if (n % i == 0) return false;
//     }
//     return true;
// }
// void solve()
// {
//     int n; cin>>n; 
//     vector<int>v(n);
//     vector<int>prime;
//     for(int i = 0;i<n;i++)
//     {
//         cin>>v[i];
//         if(isPrime(v[i])) prime.push_back(v[i]);
//     }
//     int x;
//     int y;
//     bool flag = false;
//     for(auto pri:prime)
//     {
//         for(int i = 0;i<n;i++)
//         {
//             if(v[i]>pri) 
//             {
//                 if((v[i]%pri)%2==0) 
//                 {
//                     x = pri;
//                     y = v[i];
//                     flag = true;
//                     break;
//                 }
//             }
            
//         }
        
//     }
//     if(flag) cout<<x<<" "<<y<<endl;
//     else cout<<-1<<endl;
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


// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long
// #define ld long double
// #define FAST ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
// #define all(x) x.begin(), x.end()
// #define HA cout << "YES" << '\n';
// #define NA cout << "NO" << '\n';
// #define nl '\n'
// #define mod 1000000007
// #define N 500005

// ll fx[] = {0, 0, 1, -1, 1, 1, -1, -1};
// ll fy[] = {1, -1, 0, 0, -1, 1, -1, 1};

// void solve(int tt)
// {
//     ll n;
//     cin >> n;
//     vector<ll> even;
//     set<ll> odd;
//     for(int i = 1; i <= n; i++)
//     {
//         ll x;
//         cin >> x;
//         if(x & 1)
//             odd.insert(x);
//         else    
//             even.push_back(x);
//     }

//     if(even.size() >= 2)
//         cout << even[0] << " " << even[1] << nl;
//     else
//     {
//         if(even.size())
//             odd.insert(even[0]);
//         while(odd.size())
//         {
//             ll x = *odd.begin();
//             odd.erase(odd.begin());
//             for(auto u: odd)
//             {
//                 if((u % x) % 2 == 0)
//                 {
//                     cout << x << " " << u << nl;
//                     return;
//                 }
//             }
//         }
//         cout << -1 << nl;
//     }
// }

// int main()
// {
//     FAST;
//     int tc = 1;
//     cin >> tc;
//     for (int tt = 1; tt <= tc; tt++)
//     {
//         solve(tt);
//     }

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n; cin>>n; 
    vector<int>ev;
    set<int>odd;
    while(n--)
    {
        int x; cin>>x;
        if(x & 1) odd.insert(x);
        else ev.push_back(x);
    }
    if(ev.size()>=2)
    {
        cout<<ev[0]<<" "<<ev[1]<<endl;
        return;
    }
    else
    {
        if(ev.size()) odd.insert(*ev.begin());
        while(!odd.empty())
        {
            long long val = *odd.begin();
            odd.erase(odd.begin());
            for(auto a:odd)
            {
                if((a%val)%2==0)
                {
                    cout<<val<<" "<<a<<endl;
                    return;
                }
            }
        }
    }
    cout<<-1<<endl;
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