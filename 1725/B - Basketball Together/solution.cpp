#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    // your code goes here
        long long n,d;
        cin>>n>>d;
        vector <long long> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        int pe =0;
        int c = 0;
        sort(a.rbegin(),a.rend());
        for(int i=0;i<=n-1;++i){
            if((n-pe)*a[i]>d){
                if(pe >= n){
                    break;
                }
                pe+= d/a[i] + 1;
                c++;
            }
        }
    cout<<c<<"
";
}