#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> s(n);
        for (int i = 0; i < n; i++) {
            cin >> s[i];
        }
 
        vector<int> ans(n);
        bool valid = true;
 
        int i = 0;
 
        while (i < n) {
            int j = i;
            while (j < n && s[i] == s[j]) {
                j++;
            }
            if (j - i == 1) {
                valid = false;
                break;
            }
            for (int k = i; k < j - 1; k++) {
                ans[k] = k + 2;
            }
            ans[j - 1] = i + 1;
            i = j;
        }
        if (!valid) {
            cout << -1 << '
';
        } 
        else {
            for (int x : ans) {
                cout << x << " ";
            }
            cout << '
';
        }
    }
 
    return 0;
}