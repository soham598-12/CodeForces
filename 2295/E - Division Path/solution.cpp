#include <bits/stdc++.h>
using namespace std;
 
int freq[1001][1001];
int dp[1001][1001];
 
int solve(int x, int y) {
    if (x == 0 || y == 0) {
        return 0;
    }
 
    if (dp[x][y] == -1) {
        int a = solve(x - 1, y);
        int b = solve(x, y - 1);
 
        if (a > b) {
            dp[x][y] = freq[x][y] + a;
        } else {
            dp[x][y] = freq[x][y] + b;
        }
    }
 
    return dp[x][y];
}
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        int x[200005], y[200005];
        int mx = 0, my = 0;
 
        int i = 0;
 
        while (i < n) {
            cin >> x[i] >> y[i];
 
            if (x[i] > mx) {
                mx = x[i];
            }
 
            if (y[i] > my) {
                my = y[i];
            }
 
            i++;
        }
 
        for (int i = 0; i <= mx; ++i) {
            for (int j = 0; j <= my; ++j) {
                freq[i][j] = 0;
                dp[i][j] = -1;
            }
        }
 
        i = 0;
 
        while (i < n) {
            freq[x[i]][y[i]]++;
            i++;
        }
        int ans = solve(mx, my);
 
        cout << ans << "
";
    }
}