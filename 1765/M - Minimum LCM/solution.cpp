#include <iostream>
#include <math.h>
using namespace std;
 
int main()
{
   int test;
   cin>>test;
   for(int _=1;_<=test;++_){
       long long n;
       cin>>n;
       if(n%2==0){
           cout<<n/2<<" "<<n/2<<"
";
       }
       else{
           int any = 0;
           int fl = 0;
           for(int i=3;i*i<=n;++i){
               if(n%i==0){
                   any = i;
                   fl = 1;
                   break;
               }
           }
           if(fl == 0){
               cout<<"1"<<" "<<n-1<<"
";
           }
           else{
             cout<<n/any<<" "<<n-n/any<<"
";
           }
       }
   }
 
    return 0;
}