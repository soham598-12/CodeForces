#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        if(n == 1) {
            cout << 1 << "
";
            continue;
        }
        int c = 1;
        int flag = -1;
        for(int i = 0; i < n - 1; ++i) {
            if(a[i] < a[i+1]) {
                if(flag != 1) {
                    c++;       
                    flag = 1; 
                }
            }
            else if(a[i] > a[i+1]) {
                if(flag != 0) {
                    c++;
                    flag = 0;
                }
            }
        }
 
        cout << c << "
";
    }
    return 0;
}