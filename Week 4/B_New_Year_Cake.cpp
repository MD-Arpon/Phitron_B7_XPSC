#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

void solve()
{
    ll a,b;
    cin >>a>>b;
    
    int ans =0;
    ll white =0,dark=0;
    ll layer =1;
    bool whitetrn =true;
    
    while(true)
    {
        if(whitetrn)
        {
            if(white+layer<=a)
            {
                white+=layer;
                whitetrn=false;
                layer*=2;
                ans++;
            }
            else
            {
                break;
            }
        }
        else
        {
            if(dark+layer<=b)
            {
                dark+=layer;
                whitetrn=true;
                layer*=2;
                ans++;
            }
            else
            {
                break;
            }
        }
    }
    
    white=0;
    dark=0;
    layer=1;
    bool darktrn=true;
    int ans2=0;
    
    while(true)
    {
        if(darktrn)
        {
            if(dark+layer<=b)
            {
                dark+=layer;
                darktrn=false;
                layer*=2;
                ans2++;
            }
            else
            {
                break;
            }
        }
        else
        {
            if(white+layer<=a)
            {
                white+=layer;
                darktrn =true;
                layer*=2;
                ans2++;
            }
            else
            {
                break;
            }
        }
    }
    
    cout<<max(ans,ans2)<<nl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}