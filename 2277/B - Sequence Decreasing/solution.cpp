#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
       int n;
       cin>>n;
       vector <int> a(n);
       for(int i=0;i<=n-1;++i){
           cin>>a[i];
       }
       int mini = INT_MAX;
       for(int i=0;i<=n-1;++i){
           mini = min(a[i],mini);
       }
       if(mini >= n){
           cout<<0<<"
";
       }
       else{
           cout<<n<<"
";
       }
    }
 
    return 0;
}