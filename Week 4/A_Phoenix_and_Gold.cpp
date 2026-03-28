#include <bits/stdc++.h>
using namespace std;
int T, n, x, w[105];
int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n >> x;
        int cnt = 0;
        for (int i = 1; i <= n; ++i)
            cin >> w[i], cnt += w[i];
        puts(cnt == x ? "NO" : "YES");
        if (cnt == x)
            continue;
        for (int i = 1; i <= n; ++i)
        {
            if (x == w[i])
                swap(w[i], w[i + 1]);
            cout << w[i] << ' ';
            x -= w[i];
        }
        puts("");
    }
}