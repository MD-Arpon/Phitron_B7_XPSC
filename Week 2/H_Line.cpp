#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        vector<long long> gains;
        long long initial_value = 0;

        for (int i = 0; i < n; ++i) {
            if (s[i] == 'L') {
                initial_value += i;
                gains.push_back((n - i - 1) - i);
            } else {
                initial_value += (n - i - 1);
                gains.push_back(i - (n - i - 1));
            }
        }

        sort(gains.rbegin(), gains.rend());

        vector<long long> result;
        long long current_value = initial_value;

        for (int k = 0; k < n; ++k) {
            if (k < gains.size() && gains[k] > 0) {
                current_value += gains[k];
            }
            result.push_back(current_value);
        }

        for (auto val : result) {
            cout << val << " ";
        }
        cout << "\n";
    }

    return 0;
}
