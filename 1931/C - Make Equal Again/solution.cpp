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
       int c =1;
       int co = 1;
        for(int i=0;i<=n-2;++i){
            if(a[i] == a[i+1]){
                c++;
            }
            else{
                break;
            }
        }
        for(int i=n-1;i>=1;i--){
            if(a[i] == a[i-1]){
                co++;
            }
            else{
                break;
            }
        }
        if(c == n){
            cout<<0<<"
";
        }
        else {
            if(a[n-1] == a[0]){
                cout<<n-(co+c)<<"
";
            }
            else{
                cout<<n-max(co,c)<<"
";
            }
        }
    }
}