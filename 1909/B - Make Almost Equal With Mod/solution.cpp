#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<long long> a(n);
 
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
 
        long long k = 2;
 
        while (true) {
            set<long long> s;
 
            for (int i = 0; i < n; ++i) {
                s.insert(a[i] % k);
            }
 
            if (s.size() == 2) {
                break;
            }
 
            k *= 2;
        }
 
        cout << k << '
';
    }
 
    return 0;
}