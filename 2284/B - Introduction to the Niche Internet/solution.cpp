#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int noTsts;
    cin >> noTsts;
 
    while (noTsts--) {
        int n, k;
        cin >> n >> k;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        sort(a.begin(), a.end());
 
        long long max_val = a.back();
        int c = 0;
        for (int i = n - 1; i >= 0 && a[i] == max_val; i--) {
            c++;
        }
 
        if (k < c) {
            cout << "NO
";
            continue;
        }
 
        cout << "YES
";
 
        int u = n - k;
        vector<long long> ans;
 
        for (int i = u; i < n; i++) {
            ans.push_back(a[i]);
        }
 
        for (int i = u - 1; i >= 0; i--) {
            ans.push_back(a[i]);
        }
 
        for (int i = 0; i < n; i++) {
            cout << ans[i] << (i + 1 == n ? "" : " ");
        }
        cout << '
';
    }
 
    return 0;
}