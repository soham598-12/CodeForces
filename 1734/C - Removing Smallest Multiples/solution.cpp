#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        string s;
        cin >> s;
        long long ans = 0;
        vector<bool> removed(n, false);
        for(int i = 0; i < n; ++i) {
            if(s[i] == '1') {
                continue;
            }
            int x = i + 1;
            for(int j = i; j < n; j += x) {
                if(s[j] == '1') {
                    break;
                }
                if(removed[j]) {
                    continue;
                }
                removed[j] = true;
                ans += x;
            }
        }
 
        cout << ans << "
";
    }
 
    return 0;
}