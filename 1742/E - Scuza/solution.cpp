#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n, m;
        cin >> n >> m;
        vector<long long> a(n);
        for(int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        vector<long long> k(m);
        for(int i = 0; i < m; ++i) {
            cin >> k[i];
        }
        vector<long long> maxi(n);
        maxi[0] = a[0];
        long long mx = a[0];
        for(int i = 1; i < n; ++i) {
            mx = max(mx, a[i]);
            maxi[i] = mx;
            a[i] = a[i] + a[i-1];
        }
        for(int i = 0; i < m; ++i) {
            int l = 0;
            int h = n-1;
            long long ans = -1;
            while(l <= h) {
                int mid = l + (h-l)/2;
 
                if(maxi[mid] <= k[i]) {
                    ans = mid;
                    l = mid+1;
                }
                else {
                    h = mid-1;
                }
            }
            if(ans == -1) {
                cout << 0 << " ";
            }
            else {
                cout << a[ans] << " ";
            }
        }
 
        cout << "
";
    }
}