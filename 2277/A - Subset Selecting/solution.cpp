#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, k;
        cin >> n >> k;
 
        vector<int> a(n);
        vector<int> fre(n + 1, 0);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            fre[a[i]]++;
        }
 
        int ans = 0;
        int total = 0;
 
        for (int i = 0; i <= n; i++) {
            total += fre[i];
 
            if (fre[i] > 0 && total >= k * (i + 1)) {
                ans = i + 1;
            } else {
                break;
            }
        }
 
        cout << ans << '
';
    }
 
    return 0;
}