#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while(t--) {
       int n,k;
       cin>>n>>k;
       unordered_map <int,int> um;
       vector <int> v(n);
       for(int i=0;i<=n-1;++i){
           cin>>v[i];
           um[v[i]]++;
       }
       int fl = 0; 
       for (int i = 0; i <= n; i++) {
        if (um[i] < 2*k) {
            if (um[i] == 2*k-1) {
                cout << "YES
";
            } else {
                cout << "NO
";
            }
            break;
        }
    }
    }
 
    return 0;
}