#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n, q;
    cin >> n >> q;
 
    vector<long long> ar(n);
    for(int i = 0; i < n; i++)
        cin >> ar[i];
 
    vector<long long> freq(n + 2, 0);
 
    for(int i = 0; i < q; i++)
    {
        int l, r;
        cin >> l >> r;
        freq[l]++;
        freq[r + 1]--;
    }
    for(int i = 1; i <= n; i++)
        freq[i] += freq[i - 1];
    vector<pair<int, long long>> ans;
 
    for(int i = 1; i <= n; i++)
        ans.push_back({i, freq[i]});
    sort(ans.begin(), ans.end(), [](auto &a, auto &b) {
        return a.second > b.second;
    });
    sort(ar.rbegin(), ar.rend());
 
    long long result = 0;
    for(int i = 0; i < n; i++)
    {
        result += ar[i] * ans[i].second;
    }
    cout << result << "
";
    return 0;
}