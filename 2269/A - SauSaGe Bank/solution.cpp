#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        int diff = n-k;
        int ans = 0;
        ans += pow(2,diff+1);
        ans += (k-1)*2;
        cout<<ans<<"
";
    }
 
    return 0;
}