#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
   int test;
   cin>>test;
   for(int _=1;_<=test;++_){
       int n;
       cin>>n;
       vector <char> a(n);
       for(int i=0;i<=n-1;++i){
           cin>>a[i];
       }
        vector <char> b(n);
       for(int i=0;i<=n-1;++i){
           cin>>b[i];
       }
       for(int i=0;i<=n-1;++i){
           if(a[i] == 'R'){
               a[i] = '0';
           }
           else{
               a[i] = '1';
           }
       }
       for(int i=0;i<=n-1;++i){
           if(b[i] == 'R'){
               b[i] = '0';
           }
           else{
               b[i] = '1';
           }
       }
       int isfind = 0;
       for(int i=0;i<=n-1;++i){
           if(a[i] != b[i]){
               isfind = 1;
           }
       }
       if(isfind == 1){
           cout<<"NO"<<"
";
       }
       else{
           cout<<"YES"<<"
";
       }
   }
    return 0;
}