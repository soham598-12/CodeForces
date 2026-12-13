#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
       string a,b;
       cin>>a;
       cin>>b;
       sort(a.begin(),a.end());
       sort(b.begin(),b.end());
       int n = a.size();
       int flag = 0;
       for(int i=0;i<=n-1;++i){
           for(int j=0;j<=n-1;++j){
               if(a[i] == b[j]){
                   flag = 1;
                   break;
               }
           }
           if(flag == 1){
               break;
           }
       }
       if(flag == 1){
           cout<<"YES"<<"
";
       }
       else{
           cout<<"NO"<<"
";
       }
    }
    return 0;
}