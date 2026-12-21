#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, q;
    if (!(cin >> n >> q)) return 0;
 
    vector<long long> a(n);
 
    unordered_map <int,long long> um;
    unordered_map<int, long long> un;
    long long sum = 0;
 
    for (int i = 0; i <= n - 1; ++i) {
        cin >> a[i];
        sum += a[i];
        un[i + 1] = a[i];
    }
    long long val = 0;
    for (int i = 0; i <= q - 1; ++i) {
        int type;
        cin >> type;
        if (type == 1) {
            int in;
            long long x;
            cin >> in >> x;
            if (un.find(in) != un.end()) {
                sum -= un[in];
                sum += x;
                un[in] = x;
            } else {
                sum -= val;
                sum += x;
                un[in] = x;
            }
        } else {
            long long x;
            cin >> x;
            un=um;
            sum = x * 1LL * n;
            val = x;
        }
        cout << sum << "
";
    }
    return 0;
}