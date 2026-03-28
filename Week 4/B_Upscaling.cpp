#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int sz = 2 * n;

    for (int row = 0; row < sz; ++row)
    {
        for (int col = 0; col < sz; ++col)
        {
            int blockRow = row / 2;
            int blockCol = col / 2;

            if ((blockRow + blockCol) % 2 == 0)
                cout << '#';
            else
                cout << '.';
        }
        cout << '\n';
    }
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
