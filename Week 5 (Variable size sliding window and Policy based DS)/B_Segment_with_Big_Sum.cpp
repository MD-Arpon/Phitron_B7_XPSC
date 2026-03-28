#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" <<'\n';
#define NO cout << "NO" <<'\n';
#define nl '\n'

int main() {
   ios::sync_with_stdio(false);
   cin.tie(0);
   
    ll n,k; cin>>n>>k; 
    vector<ll>v(n);
    ll sz = 0;
    ll mini = INT_MAX;
    for(ll i = 0;i<n;i++) cin>>v[i];
    ll left = 0;
    ll right = 0;
    ll sum = 0;
    //ll cnt = 0;
    while(right<n)
    {
        sum+=v[right];
        sz++;
        while(sum>=k)
        {
            mini = min(sz,mini);
            sum-=v[left];
            sz--;
            left++;
        }
        right++;
    }
    if(mini==INT_MAX) cout<<-1;
    else cout<<mini<<endl;
   return 0;
}