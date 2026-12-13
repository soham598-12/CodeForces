#include <bits/stdc++.h>
using namespace std;
long long power(int n,int c0){
    if(c0==0){
        return 1;
    }
    long long t = power(n,c0/2);
    if(c0%2 == 0){
        return t*t;
    }
    else{
        return t*t*n;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector <long> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        int c1 = 0;
        int c0 = 0;
        for(int i=0;i<=n-1;++i){
            if(a[i] == 0){
                c0++;
            }
            else if(a[i] == 1){
                c1++;
            }
        }
        long long res = power(2,c0);
        cout<<c1*res<<"
";
    }
    return 0;
}