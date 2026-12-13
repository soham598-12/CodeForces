#include <bits/stdc++.h>
using namespace std;
 
int nextNum(int x) {
    int sum = 0;
 
    while (x > 0) {
        int digit = x % 10;
        sum += digit * digit;
        x /= 10;
    }
 
    return sum;
}
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
 
        int n;
        cin >> n;
 
        vector<int> a(n);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        long long c = 0;
 
        for (int i = 0; i < n; i++) {
 
            for (int j = i + 1; j < n; j++) {
 
                int x = a[i];
                int y = a[j];
 
                set<pair<int, int>> seen;
 
                while (true) {
                    if (x == y) {
                        c++;
                        break;
                    }
                    if (seen.count({x, y})) {
                        break;
                    }
                    seen.insert({x, y});
                    x = nextNum(x);
                    y = nextNum(y);
                }
            }
        }
        cout << c << "
";
    }
 
    return 0;
}