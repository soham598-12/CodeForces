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
       vector <int> a(n);
       for(int i=0;i<=n-1;++i){
           cin>>a[i];
       }
      for(int i=0;i<=n-1;++i){
          if(a[i] == 1){
              a[i] = 2;
          }
      }
      
       for(int i= 0;i<=n-2;++i){
           if(a[i+1] % a[i] == 0){
               a[i+1]++;
           }
       }
       
       for(int i=0;i<=n-1;++i){
           cout<<a[i]<<" ";
       }
       cout<<"
";
   }
 
    return 0;
}