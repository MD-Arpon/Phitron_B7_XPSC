#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n,m; cin>>n>>m;
    vector<int>v(n);
    for(int i = 0;i<n;i++) cin>>v[i];
    vector<int>pos(n);
    set<int>st;
    for(int i = n -1;i>=0;i--)
    {
        st.insert(v[i]);
        pos[i] = st.size();
    }
    while(m--)
    {
        int posi;
        cin>>posi;
        posi--;
        cout<<pos[posi]<<endl;
    }
    return 0;
}