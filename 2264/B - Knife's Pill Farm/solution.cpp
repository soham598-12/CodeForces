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
 
        vector<int> a(n);
 
        for (int i = 0; i < n; i++)
            cin >> a[i];
 
        priority_queue<int> pq;
        long long sum = 0;
 
        long long ans = LLONG_MIN;
 
        for (int j = 0; j < n; j++)
        {
            if (pq.size() == m - 1)
            {
                long long score = 1LL * m * a[j] - sum;
 
                ans = max(ans, score);
            }
            pq.push(a[j]);
            sum += a[j];
            if (pq.size() > m - 1)
            {
                sum -= pq.top();
                pq.pop();
            }
        }
 
        cout << ans << "
";
    }
 
    return 0;
}