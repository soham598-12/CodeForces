#include <bits/stdc++.h>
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
        int count = 0;
        bool ok = true;
        for(int i=n-2;i>=0 && ok;--i){
            if(a[i+1] <= a[i]){
                while(a[i+1] <= a[i]){
                    if(a[i] == 0){
                        ok = false;
                        break;
                    }
                    a[i]/=2;
                    count++;
                }
            }
        }
        if(!ok){
            cout<<-1<<"
";
        }
        else{
            cout<<count<<"
";
        }
    }
    return 0;
}