#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector <int> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        map <int,int> um;
        int ans = 0;
        for(int i=0;i<=n-1;++i){
            um[a[i]]++;
        }
        for(auto &[ele,fre] : um){
            ans += max(0,um[ele]-um[ele-1]);
        }
        cout<<ans<<"
";
    }
}