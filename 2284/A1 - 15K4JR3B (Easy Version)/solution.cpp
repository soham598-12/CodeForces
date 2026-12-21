#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int noTsts;
    cin >> noTsts;
 
    while (noTsts--) {
        long long n;
        cin >> n;
 
        long long a = n / 2;
        long long b = n - a;
 
        cout << a * b << '
';
    }
 
    return 0;
}