#include <bits/stdc++.h>
using namespace std;
int main ()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x,n; cin>>x>>n; 
    set<int>lights;
    multiset<int>distance;
    lights.insert(0);
    lights.insert(x);
    distance.insert(x);
    for(int i = 1;i<=n;i++)
    {
        int pos;
        cin>>pos;
        auto it = lights.upper_bound(pos);
        int right = *it;
        it--;
        int left = *it;

        distance.erase(distance.find(right - left));
        distance.insert(right-pos);
        distance.insert(pos-left);


        lights.insert(pos);
        cout<<*distance.rbegin()<<" ";

    }
    return 0;
}