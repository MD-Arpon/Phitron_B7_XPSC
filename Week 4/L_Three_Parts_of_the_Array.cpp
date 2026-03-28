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
   
    ll n; cin>>n;
    vector<ll>v(n);
    for(ll i = 0;i<n;i++) cin>>v[i];
    ll leftsum = 0;
    ll righsum = 0;
    ll maxsum = 0;
    ll left = 0;
    ll right = n-1;
    while(left<=right)
    {
        if(leftsum<=righsum)
        {
            leftsum+=v[left];
            left++;
        }
        else if(righsum<leftsum) 
        {
            righsum+=v[right];
            right--;
        }
        if(leftsum==righsum)
        {
            maxsum= max(maxsum,leftsum);
        }
    }
    cout<<maxsum<<endl;
   return 0;
}