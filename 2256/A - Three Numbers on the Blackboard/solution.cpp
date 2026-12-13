#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        vector <int> a(3);
        for(int i=0;i<=2;++i){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        if(a[0]+a[1] >= a[2]){
            cout<<a[2]-a[0]<<"
";
        }
        else{
            cout<<a[1]<<"
";
        }
    }
    return 0;
}