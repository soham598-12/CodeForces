#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        vector<int> x(n);
        for(int i = 0; i < n; ++i) {
            cin >> x[i];
        }
 
        vector<int> y(n);
        for(int i = 0; i < n; ++i) {
            cin >> y[i];
        }
 
        vector<int> dpo;
        vector<int> dne;
 
        for(int i = 0; i < n; ++i) {
            if(y[i] - x[i] < 0) {
                dne.push_back(y[i] - x[i]);
            }
            else {
                dpo.push_back(y[i] - x[i]);
            }
        }
 
        sort(dpo.rbegin(), dpo.rend());
        sort(dne.begin(), dne.end());
 
        int c = 0;
        int p = 0;
 
        for(int i = 0; i < dne.size() && p < dpo.size(); ++i) {
            if(abs(dne[i]) <= dpo[p]) {
                c++;
                p++;
            }
        }
 
        c += (dpo.size() - c) / 2;
 
        cout << c << "
";
    }
}