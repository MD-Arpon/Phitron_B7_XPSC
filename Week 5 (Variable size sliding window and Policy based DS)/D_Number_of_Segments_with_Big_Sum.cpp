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
    for(ll i = 0;i<n;i++) cin>>v[i];
    int left = 0;
    int right = 0;
    ll cnt = 0;
    ll sum = 0;
    while(right<n)
    {
        sum+=v[right];
        while(sum>=k)
        {
            cnt+= n-right;
            sum-=v[left];
            left++;
        }
        right++;
    }
    cout<<cnt<<endl;
   return 0;
}