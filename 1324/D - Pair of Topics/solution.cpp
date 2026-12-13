#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin>>n;
    vector <long long> a(n);
    vector <long long> b(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    for(int i=0;i<=n-1;++i){
        cin>>b[i];
    }
    for(int i=0;i<=n-1;++i){
        a[i] = a[i]-b[i];   
    }
    sort(a.begin(),a.end());
    long i = 0;
    long j = n-1;
    long long ans = 0;
    while(i<j){
        if(a[i]+a[j] > 0){
            ans += j-i;
            j--;
        }
        else{
            i++;
        }
    }
    cout<<ans<<"
";
    return 0;
}