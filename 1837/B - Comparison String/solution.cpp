#include <iostream>
#include <vector>
using namespace std;
int main()
{
   int test;
   cin>>test;
   for(int j=1;j<=test;++j){
       int n;
       cin>>n;
       int count = 0;
       int maxc = 0;
       vector <char> a(n);
       for(int i=0;i<=n-1;++i){
           cin>>a[i];
       }
       for(int i=0;i<=n-2;++i){
           if(a[i] == a[i+1]){
               count++;
           }
           else{
               if(maxc <= count){
                   maxc = count;
               }
               count = 0;
           }
       }
       if(maxc < count){
           maxc = count;
       }
       if(count == n){
           cout<<n+1<<"
";
       }
       else{
           cout<<maxc+2<<"
";
       }
   }
    return 0;
}