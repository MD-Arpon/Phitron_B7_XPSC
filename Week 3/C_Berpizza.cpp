#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int q; cin>>q;
    set<pair<int,int>>st;
    multiset<pair<int,int>>ml;
    int i = 1;
    while(q--)
    {
        int a; cin>>a;
        int b; 
        if(a==1)
        {
            cin>>b;
            st.insert({i,b});
            ml.insert({b,-i});
            i++;
        }
        if(a==2)
        {
            int pos = st.begin()->first;
            int val = st.begin()->second;
            cout<<pos<<" ";
            ml.erase(ml.find({val,-pos}));
            st.erase({pos,val});
        }
        if(a==3)
        {
            int pos = -ml.rbegin()->second;
            int val = ml.rbegin()->first;
            cout << pos << " ";
            st.erase({pos,val});
            ml.erase({val,-pos});
        }

    }
    return 0;
}