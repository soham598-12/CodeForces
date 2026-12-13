#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        vector<long long> a(n);
        for(int i = 0; i < n; i++)
            cin >> a[i];
        vector<int> bad(n - 1);
        for(int i = 0; i < n - 1; i++)
        {
            if(a[i] >= 2 * a[i + 1])
                bad[i] = 1;
        }
        int cnt = 0;
        for(int i = 0; i < k; i++)
            cnt += bad[i];
        int ans = 0;
        if(cnt == 0)
            ans++;
        for(int i = k; i < n - 1; i++)
        {
            cnt -= bad[i - k];
            cnt += bad[i];
            if(cnt == 0)
                ans++;
        }
        cout << ans << '
';
    }
 
    return 0;
}