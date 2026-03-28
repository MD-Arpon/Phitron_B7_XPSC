#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n,k,l;
    cin>>n>>k>>l;
    int total = 0;
    vector<int>mp;

    while(n--)
    {
        int longness, language;
        cin>>longness>>language;
        if(language==l)
            mp.push_back(longness);
    }
    sort(mp.rbegin(),mp.rend());
    //  for(auto vl:mp) cout<<vl.first<<" "<<vl.second<<endl;
    //  cout<<endl;
    for(int val = 0;val<mp.size();val++)
    {
       
        total+=mp[val];
        k--;
        if(k==0) break;
        
    }
    if(k>0 || total == 0) total = -1;
    cout<<total<<endl;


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