#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        int count = 0;
        if(n==1){
            cout<<1<<"
";
            continue;
        }
        if(n == 2){
            cout<<2<<"
";
            continue;
        }
        for(int i=1;i<=n/2;++i){
            if(n%i == 0){
                count++;
            }
            else{
                break;
            }
        }
        cout<<count<<"
";
    }
    return 0;
}