#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<int> a(m);
        for (int i = 0; i < m; ++i)
        {
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        vector<int> gap;
        for (int i = 0; i < m - 1; ++i)
        {
            gap.push_back(a[i + 1] - a[i] - 1);
        }
        gap.push_back((a[0] - 1) + (n - a[m - 1]));
 
        sort(gap.rbegin(), gap.rend());
 
        int rem = 0;
        int day = 0;
        int saved = 0;
 
        for (int p = 0; p < gap.size(); ++p)
        {
            rem = gap[p] - 2 * day;
 
            if (rem <= 0)
            {
                continue;
            }
            else if (rem == 1)
            {
                saved++;
                day++;
            }
            else
            {
                saved += rem - 1;
                day += 2;
            }
        }
 
        cout << n - saved << "
";
    }
}