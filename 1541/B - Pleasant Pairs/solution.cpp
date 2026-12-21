#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector <long long> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        int c = 0;
        for(int i=0;i<=n-1;++i){
            for(int j=a[i]-i-2;j<=n-1;j+=a[i]){
                if(i<j && a[i]*a[j] == i+j+2){
                    c++;
                }
            }
        }
        cout<<c<<"
";
    }
}