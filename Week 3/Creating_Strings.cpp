#include <bits/stdc++.h>
using namespace std;
int main ()
{

    string s; cin>>s; 
    vector<string>ans;
    sort(s.begin(),s.end());
    string ss = s;
    while(next_permutation(s.begin(),s.end()))
        ans.push_back(s);
    cout<<ans.size()+1<<endl;
    cout<<ss<<endl;
    for(auto a:ans)
        cout<<a<<endl;
    return 0;
}