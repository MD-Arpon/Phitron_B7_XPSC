#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s; 
    cin>>s;
    vector<pair<int,char>>upper;
    vector<pair<int,char>>lower;
    for(int i = 0;i<s.size();i++)
    {
        if(s[i]>='A' && s[i]<='Z')
        {
            if(s[i]!='B') upper.push_back({i,s[i]});
            else if(upper.size()!=0) upper.pop_back();
        }
        if(s[i]>='a' && s[i]<='z')
        {
            if(s[i]!='b') lower.push_back({i,s[i]});
            else if(lower.size()!=0) lower.pop_back();
        }
    }
    vector<pair<int,char>>merge;
    for(int i = 0;i<upper.size();i++)
    {
        merge.push_back({upper[i].first,upper[i].second});
    }
    for(int i = 0;i<lower.size();i++)
    {
        merge.push_back({lower[i].first,lower[i].second});
    }
    sort(merge.begin(),merge.end());
    for(int i = 0;i<merge.size();i++)
        cout<<merge[i].second;
    cout<<endl;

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