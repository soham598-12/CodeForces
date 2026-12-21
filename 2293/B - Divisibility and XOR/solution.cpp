#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        if(k-1>n){
            cout<<"NO"<<"
";
            continue;
        }
        cout<<"YES"<<"
";
        cout<<n+1<<"
";
        cout<<1;
        long long cur = 3;
        for (int i = 0; i <= n - 1; ++i) {
            cout << " " << cur;
            cur *= 2;
        }
        cout<<"
";
    }
}