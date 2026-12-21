#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        if (a == b) {
            cout << -1 << "
";
            continue;
        }
 
        vector<long long> fa;
        for (long long i = 1; i * i <= a; ++i) {
            if (a % i == 0) {
                fa.push_back(i);
                if (i != a / i) {
                    fa.push_back(a / i);
                }
            }
        }
 
        vector<long long> fb;
        for (long long i = 1; i * i <= b; ++i) {
            if (b % i == 0) {
                fb.push_back(i);
                if (i != b / i) {
                    fb.push_back(b / i);
                }
            }
        }
 
        sort(fa.begin(), fa.end());
        sort(fb.begin(), fb.end());
        fa.erase(unique(fa.begin(), fa.end()), fa.end());
        fb.erase(unique(fb.begin(), fb.end()), fb.end());
 
        size_t p1 = 0, p2 = 0;
        while (p1 < fa.size() && p2 < fb.size() && fa[p1] == fb[p2]) {
            p1++;
            p2++;
        }
        if (p1 == fa.size()) {
            cout << fb[p2] << "
";
        } else if (p2 == fb.size()) {
            cout << fa[p1] << "
";
        } else {
            cout << min(fa[p1], fb[p2]) << "
";
        }
    }
    return 0;
}