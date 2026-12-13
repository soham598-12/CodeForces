#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int k;
        cin >> k;
        vector<int> a(n);
        for (int i = 0; i <= n - 1; ++i) {
            cin >> a[i];
        }
 
        int ev = 0;
        if (k != 4) {
            int mini = INT_MAX;
            int fl = 0;
            for (int i = 0; i <= n - 1; ++i) {
                if (a[i] % k == 0) {
                    cout << 0 << "
";
                    fl = 1;
                    break;
                }
                else {
                    mini = min(mini, k - a[i] % k);
                }
            }
            if (fl == 0) {
                cout << mini << "
";
            }
        }
        else {
            int ec = 0;
            int fl = 0;
            for (int i = 0; i <= n - 1; ++i) {
                if (a[i] % 4 != 0) {
                    if (a[i] % 2 == 0) {
                        ec++;
                    }
                }
                else {
                    fl = 1;
                    cout << 0 << "
";
                    break;
                }
            }
 
            if (fl == 0) {
                if (ec >= 2) {
                    cout << 0 << "
";
                }
                else if (ec == 0) {
                    int mini = INT_MAX;
                    for (int i = 0; i <= n - 1; ++i) {
                        mini = min(mini, k - a[i] % k);
                    }
                    cout << min(mini, 2) << "
";
                }
                else {
                    cout << 1 << "
";
                }
            }
        }
    }
}