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
        if (s[0] == '1') {
            cout << count(s.begin(), s.end(), '0') << '
';
            continue;
        }
        int onesLeft = 0;
        int zerosRight = count(s.begin(), s.end(), '0');
 
        int ans = n;
 
        for (int i = 0; i <= n; i++) {
            int cost = onesLeft + zerosRight;
            ans = min(ans, cost);
            if (i == n)
                break;
            if (s[i] == '1') {
                onesLeft++;
            } else {
                zerosRight--;
            }
        }
        cout << ans << '
';
    }
 
    return 0;
}