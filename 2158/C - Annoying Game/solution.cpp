#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
 
    while(t--){
        long long n,k;
        cin>>n>>k;
 
        vector<long long> a(n);
        vector<long long> b(n);
 
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
 
        for(int i=0;i<=n-1;++i){
            cin>>b[i];
        }
 
        long long s = 0;
        long long ms = 0;
        long long ans = LLONG_MIN;
 
        if(k%2 == 0){
            for(int i=0;i<=n-1;++i){
                s = s+a[i];
 
                if(s > ans){
                    ans = s;
                }
 
                if(s < 0){
                    s = 0;
                }
            }
        }
        else{
 
            // Modified Kadane's algorithm
            for(int i=0;i<=n-1;++i){
 
                ms = ms+a[i];
 
                if(s+a[i]+abs(b[i]) > ms){
                    ms = s+a[i]+abs(b[i]);
                }
 
                s = s+a[i];
 
                if(ms > ans){
                    ans = ms;
                }
 
                if(s < 0){
                    s = 0;
                }
 
                if(ms < 0){
                    ms = 0;
                }
            }
        }
 
        cout<<ans<<"
";
    }
}