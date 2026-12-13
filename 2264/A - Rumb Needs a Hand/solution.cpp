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
        vector <int> w;
        for(int i=0;i<=n-1;++i){
            if(a[i] != i+1){
                w.push_back(a[i]);
            }
        }
        reverse(w.begin(),w.end());
        int j = 0;
        for(int i=0;i<=n-1;++i){
            if(a[i] != i+1){
               a[i] = w[j];
               j++;
            }
        }
         int flag = 0;
        for(int i=0; i<=n-2; ++i){
            if(a[i] > a[i+1]){
                cout << "NO" << "
";
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            cout<<"YES"<<"
";
        }
    }
 
    return 0;
}