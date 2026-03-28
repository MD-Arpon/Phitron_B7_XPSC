#include <bits/stdc++.h>
using namespace std;
int main ()
{

    set<int>st;
    int n; cin>>n;
    while(n--)
    {
        int a,b; cin>>a>>b;
        if(a==1) st.insert(b);
        if(a==2) st.erase(b);
        if(a==3) 
        {
            auto it = st.find(b);
            if(it==st.end()) cout<<"No\n";
            else cout<<"Yes\n";
        }
    }
    return 0;
}