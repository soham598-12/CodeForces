#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    int m;
    cin>>m;
    vector <int> as(n);
    int sum = 0;
    for(int i=0;i<=n-1;++i){
        sum+=a[i];
        as[i] = sum;
    }
    for(int i=0;i<=m-1;++i){
        int q;
        cin>>q;
        auto res = lower_bound(as.begin(),as.end(),q);
        cout<<res - as.begin() + 1<<"
";
    }
    return 0;
}