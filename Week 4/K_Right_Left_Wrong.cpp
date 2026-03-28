#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

void solve()
{
    ll n; cin>>n;
    vector<ll>v(n);
    for(ll i = 0;i<n;i++) cin>>v[i];
    string s; cin>>s;
    vector<ll>pre(n+1,0);
    for(ll i = 0;i<n;i++)
    {
        pre[i+1] = pre[i] + v[i];
    }
    
    ll sum = 0;
    ll left = 0;
    ll right = n-1;
    while(left<right)
    {
        while(left<right && s[left]!='L') left++;
        while(right>left && s[right]!='R') right--;
        if(left<right && s[left] == 'L' && s[right] == 'R')
        {
            sum+=(pre[right+1]-pre[left]);
            left++;
            right--;
        }
    }
    cout<<sum<<endl;

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
