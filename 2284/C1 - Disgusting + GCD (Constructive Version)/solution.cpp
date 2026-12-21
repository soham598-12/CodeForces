#include <bits/stdc++.h>
using namespace std;
 
const int MAXN = 200000;
 
int spf[MAXN + 1];
 
void sieve() {
    for (int i = 1; i <= MAXN; i++) {
        spf[i] = i;
    }
 
    for (int i = 2; i * i <= MAXN; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j <= MAXN; j += i) {
                if (spf[j] == j) {
                    spf[j] = i;
                }
            }
        }
    }
}
 
int main() {
    sieve();
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            int p = a[i];
            while (spf[p] != p) {
                p++;
            }
            a[i] = p;
        }
        for (int x : a) {
            cout << x << " ";
        }
        cout << '
';
    }
 
    return 0;
}