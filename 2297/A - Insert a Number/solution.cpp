#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for (int i = 0; i <= n - 1; ++i) {
            cin >> a[i];
        }
 
        int c = 1;
        for (int i = 0; i <= n - 1; ++i) {
            vector<int> front;
            front.push_back(x);
            for (int j = 0; j <= c - 1; ++j) {
                front.push_back(a[j]);
            }
            vector<int> back;
            for (int j = 0; j <= c - 1; ++j) {
                back.push_back(a[j]);
            }
            back.push_back(x);
            int sum1 = 0, mx1 = 0;
            for (int val : front) {
                mx1 = max(mx1, val);
                sum1 += mx1;
            }
            int sum2 = 0, mx2 = 0;
            for (int val : back) {
                mx2 = max(mx2, val);
                sum2 += mx2;
            }
            cout << max(sum1, sum2) << " ";
            c++;
        }
        cout << "
";
    }
    return 0;
}