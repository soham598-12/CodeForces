#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<long long> gain(n);
        long long sum = 0;
        for (int i = 0; i < n; i++) {
 
            long long current;
            long long changed;
            if (s[i] == 'L') {
                current = i;
                changed = n - i - 1;
            }
            else {
                current = n - i - 1;
                changed = i;
            }
            sum += current;
            gain[i] = changed - current;
        }
        sort(gain.rbegin(), gain.rend());
        for (int i = 0; i < n; i++) {
            if (gain[i] > 0) {
                sum += gain[i];
            }
            cout << sum << " ";
        }
        cout << "
";
    }
 
    return 0;
}