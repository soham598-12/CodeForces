#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, r, b;
        cin >> n >> r >> b;
 
        string s;
        while (b != 0) {
            for (int i = 1; i <= (r / (b + 1)); i++) {
                s += 'R';
            }
            s += 'B';
            n -= (r / (b + 1)) + 1;
            r -= (r / (b + 1));
            b--;
        }
        for (int i = 1; i <= n; i++) {
            s += 'R';
        }
        cout << s << "
";
    }
}