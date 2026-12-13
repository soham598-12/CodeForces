#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{ 
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
        int n;
        cin>>n;
        vector <int> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        int flag = 0;
        int max = a[0];
        int in = 0;
        for(int i=1;i<=n-1;++i){
           if(a[0]!=a[i]){
               flag = 1;
           }
           if(max < a[i]){
               max = a[i];
               in = i;
           }
        }
        
        if(flag == 0){
            cout<<"NO";
        }
        else{
            cout<<"YES"<<"
";
            swap (a[0],a[in]);
            for(int i=0;i<=n-1;++i){
                cout<<a[i]<<" ";
            }
        }
        cout<<"
";
    }
 
 
    return 0;
}