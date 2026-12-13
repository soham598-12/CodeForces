#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, x;
        cin >> n >> x;
 
        vector < int > a(n);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        int ans = 0;
        int nl = a[0]-x;
        int nr = a[0]+x;
        for (int i = 1; i < n; i++) {
            int l = a[i] - x;
            int r = a[i] + x;
            nl = max(l, nl);
            nr = min(nr, r);
            if (nl > nr) {
                ans++;
                nl = l;
                nr = r;
            }
        }
        cout << ans << "
";
    }
 
    return 0;
}