

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    

    ll n,k; cin>>n>>k;
    vector<ll>v(n);
    for(ll i = 0;i<n;i++)
    {
       cin>>v[i];
    }
    ll cnt = 0;
    map<ll,ll>mp;
    ll left = 0;
    for(ll right = 0;right<n;right++)
    {
        mp[v[right]]++;
        while(mp.size()>k)
        {
            mp[v[left]]--;
            if(mp[v[left]]==0)
            {
                mp.erase(v[left]);
            }
            left++;
        }
        cnt+=(right-left+1);
    }
    cout<<cnt;
    
    return 0;
}