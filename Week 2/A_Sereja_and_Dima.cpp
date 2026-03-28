#include <bits/stdc++.h>
using namespace std;
int main()
{

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    //sort(v.rbegin(), v.rend());
    int firstsum = 0;
    int lastsum = 0;
    int op=0;
    int i = 0;
    int j = n-1;
    while(op<n)
    {
        if (v[i] > v[j])
        {
            firstsum += v[i++];
            op++;
        }
        else
        {
            firstsum += v[j--];
            op++;
        }
        if (op<n)
        {
            if (v[i] > v[j])
            {
                lastsum += v[i++];
                op++;
            }
            else
            {
                lastsum += v[j--];
                op++;
            }
        }
    }
    cout << firstsum << " " << lastsum;

    return 0;
}