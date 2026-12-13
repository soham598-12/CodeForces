#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, k;
        cin >> n >> k;
 
        vector<int> a(n);
        vector<int> b(n);
 
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
 
        for (int i = 0; i < n; ++i) {
            cin >> b[i];
        }
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<pair<int, int>>> pq;
        for (int i = 0; i < n; ++i) {
            pq.push({b[i], a[i]});
        }
        int c = 1;
        long long ans = k;
 
        while (c < n && !pq.empty()) {
            int price = pq.top().first;
            int val = pq.top().second;
            pq.pop();
 
            if (price >= k) {
                break;
            }
 
            int take = min(val, n - c);
 
            ans += 1LL*take * price;
            c += take;
        }
 
        ans += 1LL*(n - c) * k;
 
        cout << ans << "
";
    }
}