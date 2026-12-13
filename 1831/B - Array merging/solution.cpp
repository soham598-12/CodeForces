#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n), b(n);
 
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
 
        for (int i = 0; i < n; ++i) {
            cin >> b[i];
        }
 
        vector<int> maxa(2 * n + 1, 0);
        vector<int> maxb(2 * n + 1, 0);
 
        int c = 0, s = 0;
 
        // Longest continuous equal run in a
        for (int i = 0; i < n; ++i) {
            if (i > 0 && a[i] == a[i - 1]) {
                c++;
            } else {
                c = 1;
            }
 
            maxa[a[i]] = max(maxa[a[i]], c);
        }
 
        // Longest continuous equal run in b
        for (int i = 0; i < n; ++i) {
            if (i > 0 && b[i] == b[i - 1]) {
                s++;
            } else {
                s = 1;
            }
 
            maxb[b[i]] = max(maxb[b[i]], s);
        }
 
        int ans = 0;
 
        // Combine runs for the same element
        for (int i = 1; i <= 2 * n; ++i) {
            int maxa1 = maxa[i];
            int maxb1 = maxb[i];
 
            ans = max(ans, maxa1 + maxb1);
        }
 
        cout << ans << "
";
    }
 
    return 0;
}