#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long
#define ld long double
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define nl '\n'

template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);

   int n, m;
   cin >> n >> m;
   vector<int> v(n);
   for (int i = 0; i < n; i++)
   {
      cin >> v[i];
   }
   pbds<pair<int, int>> p;
   //  for(int i = 0;i<n;i++)
   //  {
   //    p.insert({v[i],i});
   //  }
   int left = 0;
   int right = 0;
   while (right < n)
   {
      if (p.size() < m)
      {
         p.insert({v[right], right});
         // right++;
      }
      if (p.size() == m)
      {
         if (m % 2 == 0)
         {
            int idx = m / 2;
            idx--;
            auto it = p.find_by_order(idx);
            int val = it->first;
            cout << val << " ";
            p.erase({v[left], left});
            left++;
         }
         else
         {
            int idx = m / 2;
            auto it = p.find_by_order(idx);
            int val = it->first;
            cout << val << " ";
            p.erase({v[left], left});
            left++;
         }
      }
      right++;
   }
   return 0;
}
