#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        long long n, k, b, s;
        cin >> n >> k >> b >> s;
 
        vector<long long> ans;
 
        long long base = k * b;
        long long rem = s - base;
 
        if (rem < 0 || rem > n * (k - 1)) {
            cout << -1 << "
";
            continue;
        }
 
        if (k == 1) {
            if (s != b) {
                cout << -1 << "
";
                continue;
            }
 
            ans.push_back(s);
            while ((long long)ans.size() < n) {
                ans.push_back(0);
            }
        } 
        else {
            if (rem > 0) {
                ans.push_back(base + 1);
                rem--;
            } 
            else {
                ans.push_back(base);
            }
            long long capacity = (n - 1) * (k - 1);
 
            if (rem > capacity) {
                ans[0] += rem - capacity;
                rem = capacity;
            }
            for (int i = 1; i < n; ++i) {
                long long val = min(rem, k - 1);
                ans.push_back(val);
                rem -= val;
            }
        }
 
        for (long long x : ans) {
            cout << x << " ";
        }
        cout << "
";
    }
 
    return 0;
}