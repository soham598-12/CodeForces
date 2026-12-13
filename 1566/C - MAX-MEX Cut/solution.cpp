#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while (t--) {
 
        int n;
        cin >> n;
 
        string a, b;
        cin >> a >> b;
 
        int sum = 0;
 
        for (int i = 0; i < n; ) {
            if (a[i] == '0' && b[i] == '0' &&
                i + 1 < n &&
                a[i + 1] == '1' && b[i + 1] == '1') {
                sum += 2;
                i += 2;
            }
            else if (a[i] == '1' && b[i] == '1' &&
                     i + 1 < n &&
                     a[i + 1] == '0' && b[i + 1] == '0') {
 
                sum += 2;
                i += 2;
            }
            else if (a[i] != b[i]) {
                sum += 2;
                i++;
            }
            else if (a[i] == '0' && b[i] == '0') {
                sum += 1;
                i++;
            }
            else {
                i++;
            }
        }
        cout << sum << "
";
    }
 
    return 0;
}