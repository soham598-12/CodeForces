#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<vector<int>> a(3, vector<int>(n));
 
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> a[i][j];
            }
        }
 
        priority_queue<pair<int,int>> pq1;
        priority_queue<pair<int,int>> pq2;
        priority_queue<pair<int,int>> pq3;
 
        for (int i = 0; i < n; ++i) {
            pq1.push({a[0][i], i});
            pq2.push({a[1][i], i});
            pq3.push({a[2][i], i});
        }
 
        vector<pair<int,int>> v1, v2, v3;
 
        for (int i = 0; i < 3; ++i) {
            v1.push_back(pq1.top());
            pq1.pop();
 
            v2.push_back(pq2.top());
            pq2.pop();
 
            v3.push_back(pq3.top());
            pq3.pop();
        }
 
        long long ans = 0;
 
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                for (int k = 0; k < 3; ++k) {
 
                    if (v1[i].second != v2[j].second &&
                        v2[j].second != v3[k].second &&
                        v1[i].second != v3[k].second) {
 
                        ans = max(ans, 1LL * v1[i].first +
                                           v2[j].first +
                                           v3[k].first);
                    }
                }
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}