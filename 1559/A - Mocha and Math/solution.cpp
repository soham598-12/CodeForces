#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector <int> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        long long ans = LLONG_MAX;
        for(int i=0;i<=n-1;++i){
            ans&=a[i];
        }
        cout<<ans<<"
";
    }
    return 0;
}