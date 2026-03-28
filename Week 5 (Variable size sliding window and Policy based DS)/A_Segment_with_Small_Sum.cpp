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
   
    ll  n,k;
    cin>>n>>k;
    vector<ll >v(n);
    vector<ll >pre(n,0);
    for(ll i = 0;i<n;i++) cin>>v[i];
    pre[0] = v[0];
    for(ll i = 1;i<n;i++)
    {
        pre[i] = pre[i-1] + v [i];
    }
    ll sum = 0;
    ll maxsz = 0;
    int left = 0;
    int right = 0;
    while(right<n)
    {
        sum+=v[right];
        
        if(sum<=k)
        {
            ll crsz = right-left+1;
            maxsz = max(maxsz,crsz);
        }
        else
        {
            sum-=v[left];
            left++;
        }
        right++;
    }
    cout<<maxsz;
   return 0;
}