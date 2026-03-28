#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n; cin>>n;
    map<string,int>mp;
    while(n--)
    {
        string s; cin>>s;
        mp[s]++;
        if(mp[s]==1) 
        {
            cout<<"OK\n";
            continue;
        }
        cout<<s<<mp[s]-1<<endl;
        
    }
    return 0;
}