#include <bits/stdc++.h>
using namespace std;
int main()
{

    long long n, x;
    cin >> n >> x;
    vector<long long int> v(n);
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    int l = 0;
    int r = 0;
    long long int sum = 0;

    while (l < n)
    {

        if (sum < x && r < n)
        {
            sum += v[r];
            r++;
        }
        else if (sum == x)
        {
            cnt++;
            sum -= v[l];
            l++;
        }
        else
        {
            sum -= v[l];
            l++;
        }
    }
    cout << cnt;
    return 0;
}
