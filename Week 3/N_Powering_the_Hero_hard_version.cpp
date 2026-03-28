#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    priority_queue<int> pq;
    stack<int> st;
    long long ans = 0;
    while (n--)
    {
        int x;
        cin >> x;
        if (x == 0)
        {
            st.push(x);
            if (!pq.empty())
            {
                ans += pq.top();
                pq.pop();
                st.pop();
            }
            else st.pop();
        }
        else
            pq.push(x);
    }
    cout << ans << endl;
}
int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}