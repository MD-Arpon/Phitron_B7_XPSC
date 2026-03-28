#include <bits/stdc++.h>
using namespace std;

void solve()
{

    int n;
    cin >> n;
    multiset<long long> ms;
    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;
        ms.insert(x);
    }
    
    int ans = 0;
    while (!ms.empty())
    {
        ans++;                        
        long long curr = *ms.begin(); 
        ms.erase(ms.begin());
        while (true)
        {
            auto it = ms.find(curr + 1);
            if (it != ms.end())
            {
                curr = curr + 1;
                ms.erase(it);
            }
            else
            {
                break;
            }
        }
    }
    cout << ans << "\n";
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

