#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while(t--)
    {
        int n;
        cin >> n;
        vector<long long> a(n);
        for(int i = 0; i < n; i++)
            cin >> a[i];
        unordered_map<long long, pair<long long, long long>> um;
        vector<long long> triad(n);
 
        long long ans = 0;
 
        for(int i = 0; i + 4 < n; i++)
        {
            long long sum = a[i] + a[i + 2] - a[i + 4];
            triad[i] = sum;
            ans += um[sum].second;
            if(i >= 2 && triad[i - 2] == sum)
                ans--;
            if(i >= 4 && triad[i - 4] == sum)
                ans--;
            um[sum].first = i;
            um[sum].second++;
        }
        cout << ans << '
';
    }
 
    return 0;
}