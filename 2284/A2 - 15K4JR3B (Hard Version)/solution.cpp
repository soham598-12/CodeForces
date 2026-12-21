#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int noTsts;
    cin >> noTsts;
 
    while (noTsts--) {
        long long n;
        cin >> n;
        vector <int> a(n);
        long long total = 0;
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
            total += pow(2,a[i]);
        }
        sort(a.rbegin(),a.rend());
        long long suma = 0;
        long long target = total/2;
        for(int i=0;i<=n-1;++i){
            if(suma + pow(2,a[i]) <= target){
                suma += pow(2,a[i]);
            }
        }
        long long b = total-suma;
        cout <<1LL*suma*b<< '
';
    }
 
    return 0;
}