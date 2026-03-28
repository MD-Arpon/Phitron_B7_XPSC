#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" << '\n';
#define NO cout << "NO" << '\n';
#define nl '\n'

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        sum += v[i];
    }
    if (sum < k)
        cout << -1 << endl;
    else if (sum == k)
        cout << 0 << endl;
    else
    {
        int left = 0;
        int right = n - 1;
        int cnt = 0;
        while (left < right)
        {
            int left_cnt = 0;
            int right_cnt = 0;
            int dupleft = left;
            int dupright = right;
            while (v[dupleft] != 1 && dupleft < right)
            {
                left_cnt++;
                dupleft++;
            }
            while (v[dupright] != 1 && dupright > left)
            {
                right_cnt++;
                dupright--;
            }
            if (left_cnt <= right_cnt)
            {
                left = dupleft + 1;
                cnt += left_cnt;
                sum--;
            }
            else
            {
                right = dupright - 1;
                cnt += right_cnt;
                sum--;
            }
            if (sum == k)
                break;
        }
        cout << cnt << endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}


#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long long double
#define YES cout << "YES" <<'\n';
#define NO cout << "NO" <<'\n';
#define nl '\n'

int main() {
   ios::sync_with_stdio(false);
   cin.tie(0);
   
    
   return 0;
}