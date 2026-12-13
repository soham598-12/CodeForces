#include <iostream>
using namespace std;
 
int main()
{
   int test;
   cin>>test;
   for(int j=1;j<=test;++j){
       int a,b;
       cin>>a>>b;
       int res = a%b;
       if(res == 0){
           cout<<res<<"
";
       }
       else{
           cout<<b-res<<"
";
       }
   }
    return 0;
}