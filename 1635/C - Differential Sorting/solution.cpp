#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        int f = 0;
        for(int i=1;i<=n-1;++i){
            if(a[i-1] > a[i]){
                f++;
            }
        }
        if(f == 0){
            cout<<0<<"
";
            continue;
        }
        int dif = a[n-2] - a[n-1];
        int mini = min(a[n-2],a[n-1]);
        if(dif > mini || a[n-2] > a[n-1]){
            cout<<-1<<"
";
            continue;
        }
        cout<<max(0,n-2)<<"
";
        for(int i=1;i<=n-2;++i){
            cout<<i<<" "<<n-1<<" "<<n<<"
";
        }
    }
}