#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a(k);
        for(int i=0;i<=k-1;++i){
            cin>>a[i];
        }
        sort(a.rbegin(),a.rend());
        int p2 = k-1;
        int m = 0;
        int c = 0;
        for(int i=0;i<=k-1;++i){
            m += n-a[i];
            c++;
            while(a[p2] <= m && p2>i){
                p2--;
            }
            if(p2<=i){
                break;
            }
        }
        cout<<c<<"
";
    }
 
    return 0;
}