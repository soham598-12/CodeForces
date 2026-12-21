#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,x;
        cin>>n>>x;
        vector<long long> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        for(int i=1;i<=n-1;++i){
            a[i] = a[i-1]+a[i];
        }
        long long ans = 0;
        for(int i=0;i<=n-1;++i){
            if(a[i] > x){
                break;
            }
            long long day = ((x-a[i])/(i+1)) +1;
            ans += day;
        }
        cout<<ans<<"
";
    }
}