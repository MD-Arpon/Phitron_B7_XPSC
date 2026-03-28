#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n,x; cin>>n>>x;
    multiset<int>st;
    for(int i = 0;i<n;i++) 
    {
        int a; cin>>a; st.insert(a);
    }
    while(x--)
    {
        int a; cin>>a;
        if(a==0)
        {
            int b; cin>>b; st.insert(b);
        }
        if(a==1)
        {
            cout<<*st.begin()<<endl;
            int val = *st.begin();
            st.erase(st.begin());
        }
        if(a==2)
        {
            auto it = st.end();
            it--;
            
            int val = *it;
            cout<<val<<endl;
            st.erase(it);
        }
    }
    return 0;
}