#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        char c;
        cin >> c;
        string s;
        cin >> s;
        int po = 0;
        int flag = 0;
        s += s;
        int ans = INT_MIN;
        if(c=='g'){
            cout<<0<<"
";
            continue;
        }
        for (int i = 0; i <= 2 * n - 1; ++i) {
            if (flag == 1) {
                if (s[i] == 'g') {
                    ans = max(ans, abs(i - po));
                    flag = 0;
                }
            }
            else {
                if (c == s[i]) {
                    flag = 1;
                    po = i;
                }
            }
        }
        cout << ans << "
";
    }
}