#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        int one = 0;
        int zero = 0;
        string a = s;
 
        for (int i = 0; i <= n - 1; ++i) {
            if (s[i] == '0') {
                zero++;
            }
            else {
                one++;
            }
        }
        if (one == zero) {
            cout << 0 << "
";
            continue;
        }
        else {
            int check = min(zero, one);
            int s1 = 0;
            int s0 = 0;
            for (int i = 0; i <= n - 1; ++i) {
                if (s[i] == '0') {
                    if (s1 != check) {
                        s[i] = '1';
                        s1++;
                    }
                }
                else {
                    if (s0 != check) {
                        s[i] = '0';
                        s0++;
                    }
                }
            }
        }
        int ans = 0;
        for (int i = 0; i <= n - 1; ++i) {
            if (a[i] == s[i]) {
                ans = i;
                break;
            }
        }
        cout << n - ans << "
";
    }
 
}