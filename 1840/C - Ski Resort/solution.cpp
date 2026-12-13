#include <bits/stdc++.h>
 
using namespace std;
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        long long n, k, q;
        cin >> n >> k >> q;
        vector < long long > a(n);
        for (int i = 0; i <= n - 1; ++i) {
            cin >> a[i];
            if (a[i] <= q) {
                a[i] = 0;
            }
            else {
                a[i] = 1;
            }
        }
        long long c = 0;
        long long ans = 0;
        long long s = 0;
        for (int i = 0; i <= n - 1; ++i) {
            if (a[i] == 0) {
                c++;
            }
            else {
                ans += 1LL*(s * (s + 1)) / 2;
                c = 0;
                s = 0;
            }
            if (c >= k) {
                s++;
            }
        }
        ans += 1LL*(s * (s + 1)) / 2;
        cout << ans << "
";
    }
 
    return 0;
}