#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, x, y;
        cin >> n >> x >> y;
        long long sump = 0;
        long long sumn = 0;
        long long lcmi = lcm(x, y);
        long long com = n / lcmi;
        long long cp = n/x-com;
        long long cn = n/y-com;
 
        sump = cp * (2 * n - cp + 1) / 2;
        sumn = cn * (cn + 1) / 2;
        cout << sump - sumn << "
";
    }
}