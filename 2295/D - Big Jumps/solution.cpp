#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        long long ans = 0;
        vector<string> res;
        string s0 = "";
        string s1 = "";
        for (int i = 0; i <= n - 1; ++i) {
            if (s[i] == 'R' || s[i] == 'L') {
                s0 += s[i];
                if (!s1.empty()) {
                    res.push_back(s1);
                    s1 = "";
                }
            } else {
                s1 += s[i];
                if (!s0.empty()) {
                    res.push_back(s0);
                    s0 = "";
                }
            }
        }
        if (!s0.empty()) res.push_back(s0);
        if (!s1.empty()) res.push_back(s1);
 
        for (int i = 0; i <= res.size() - 1; ++i) {
            for (int j = 1; j <= res[i].size() - 1; ++j) {
                if (res[i][j] != res[i][j - 1]) {
                    ans += j;
                }
            }
        }
        cout << ans << "
";
    }
    return 0;
}