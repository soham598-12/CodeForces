#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        vector<pair<int, int>> pa;
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            pa.push_back({a[i], i});
        }
        sort(pa.rbegin(), pa.rend());
        long long ans = pa[0].second;
        for (int i = 0; i <= n - 2; ++i) {
            ans += llabs(1LL * pa[i].second - pa[i + 1].second);
        }
        cout << ans << "
";
    }
    return 0;
}