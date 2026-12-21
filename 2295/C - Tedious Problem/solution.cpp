#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;
 
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
 
        string s = "-";
        int flag = 1;
 
        for (int i = 1; i < n; ++i) {
            if (a[i] >= a[i - 1]) {
                s += '-';
            } else {
                long long add = a[i] + x;
                long long mul = a[i] * x;
 
                if (add >= a[i - 1] && mul >= a[i - 1]) {
                    if (add <= mul) {
                        a[i] = add;
                        s += '+';
                    } else {
                        a[i] = mul;
                        s += '*';
                    }
                } else if (add >= a[i - 1]) {
                    a[i] = add;
                    s += '+';
                } else if (mul >= a[i - 1]) {
                    a[i] = mul;
                    s += '*';
                } else {
                    flag = 0;
                    break;
                }
            }
        }
        if (flag == 0) {
            cout << -1 << "
";
        } else {
            cout << s << "
";
        }
    }
    return 0;
}