#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        long long ans = 0;
        int p1 = k - 1;
        int p2 = n - k;
        int m = n;
        while (m >= k) {
            if (a[p1] >= a[p2]) {
                int idx = p1;
                ans += a[idx];
                a[idx] = 0;
                m--;
                p1++;
                while (p1 < n && a[p1] == 0) {
                    p1++;
                }
                if (idx >= p2) {
                    p2--;
                    while (p2 >= 0 && a[p2] == 0) {
                        p2--;
                    }
                }
            }
            else {
 
                int idx = p2;
                ans += a[idx];
                a[idx] = 0;
                m--;
                p2--;
                while (p2 >= 0 && a[p2] == 0) {
                    p2--;
                }
                if (idx <= p1) {
                    p1++;
                    while (p1 < n && a[p1] == 0) {
                        p1++;
                    }
                }
            }
        }
 
        cout << ans << '
';
    }
 
    return 0;
}