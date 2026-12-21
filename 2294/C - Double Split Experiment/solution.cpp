#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for(int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        for(int i = 1; i < n; ++i) {
            a[i] += a[i-1];
        }
        long long tot = a[n-1];
        long long ans = 0;
        unordered_map<long long, long long> um;
        for(int i = 1; i < n-1; ++i) {
            um[a[i]]++;
        }
        for(int i = 1; i < n-1; ++i) {
            long long si = a[i-1];
            if(si == -1) {
                if(tot == -1) {
                    ans += (n-i-1);
                }
            }
            else {
                long long num = si*tot+si;
                long long den = si+1;
 
                if(num % den == 0) {
                    long long sj = num / den;
 
                    if(um.find(sj) != um.end()) {
                        ans += um[sj];
                    }
                }
            }
            um[a[i]]--;
            if(um[a[i]] == 0) {
                um.erase(a[i]);
            }
        }
 
        cout << ans << '
';
    }
 
    return 0;
}