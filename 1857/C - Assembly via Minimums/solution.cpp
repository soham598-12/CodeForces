#include <bits/stdc++.h>
 
using namespace std;
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int s;
        cin >> s;
        int n = (s * (s - 1)) / 2;
        vector < int > a(n);
        for (int i = 0; i <= n - 1; ++i) {
            cin >> a[i];
        }
        unordered_map < int, int > um;
        for (auto x: a) {
            um[x]++;
        }
        priority_queue < pair < int, int > , vector < pair < int, int >> , greater < pair < int, int >>> pq;
        for (auto & x: um) {
            int ele = x.first;
            int fre = x.second;
            pq.push({
                ele,
                fre
            });
        }
        vector < int > res(s);
        int p = 0;
        while (!pq.empty()) {
            int fir = pq.top().first;
            int sec = pq.top().second;
            if (sec == s - p - 1) {
                res[p] = fir;
                pq.pop();
                p++;
            }
            else {
                sec -= s - p - 1;
                res[p] = fir;
                pq.pop();
                if (sec > 0) {
                    pq.push({fir,sec});
                }
                p++;
            }
        }
        res[s - 1] = 1000000000;
        for (auto x: res) {
            cout << x << " ";
        }
        cout << "
";
    }
 
    return 0;
}