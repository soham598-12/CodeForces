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
        vector <int> b(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        for(int i=0;i<=n-1;++i){
            cin>>b[i];
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int fl = 0;
        for(int i=0;i<=n-1;++i){
            if(a[i] < b[i]){
                if(a[i]+1 != b[i]){
                    cout<<"NO"<<"
";
                    fl = 1;
                    break;
                }
            }
            else if(a[i] > b[i]){
                fl = 1;
                cout<<"NO"<<"
";
                break;
            }
        }
        if(fl == 0){
            cout<<"YES"<<"
";
        }
    }
 
    return 0;
}