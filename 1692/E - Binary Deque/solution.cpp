#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n, k;
        cin >> n >> k;
 
        vector<int> a(n);
        int sum = 0;
 
        for(int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i];
        }
 
        if(sum < k) {
            cout << -1 << "
";
            continue;
        }
 
        int i = 0;
        int s = 0;
        int len = 0;
 
        for(int j = 0; j < n; j++) {
            s += a[j];
 
            while(s > k) {
                s -= a[i];
                i++;
            }
 
            if(s == k) {
                len = max(len, j - i + 1);
            }
        }
        cout << n - len << "
";
    }
}