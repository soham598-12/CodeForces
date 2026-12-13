#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b,n;
        cin>>a>>b>>n;
        vector <int> ans(n);
        for(int i=0;i<=n-1;++i){
            cin>>ans[i];
        }
        long long c = b;
        for(int i=0;i<=n-1;++i){
            c += min(ans[i],a-1);
        }
        cout<<c<<"
";
    }
    return 0;
}