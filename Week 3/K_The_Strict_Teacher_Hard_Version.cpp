#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n,m,q; cin>>n>>m>>q;
    set<int>st;
    while(m--)
    {
        int x; cin>>x;
        st.insert(x);
    }
    while (q--)
    {
        int pos; cin>>pos;
        auto it = st.end();
        it--;
        if(pos<*st.begin()) cout<<*st.begin()-1<<endl;
        else if(pos>*it) cout<<n-*it<<endl;
        else 
        {
            auto upper = st.upper_bound(pos);
            auto lower = upper;
            lower--;
            cout<<(*upper - *lower)/2<<endl;
        
        }
        
    }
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