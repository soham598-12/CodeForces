#include <iostream>
#include <numeric>
#include <algorithm>
using namespace std;
 
int main()
{
   int test;
   cin>>test;
   for(int j=1;j<=test;++j){
       int a,b;
       cin>>a>>b;
       if(a==1){
           cout<<a<<" "<<a+1<<"
";
           continue;
       }
       long res = lcm(a+1,2*(a+1));
       long res1;
       if(2*(a+1) <= b){
           cout<<a+1<<" "<<2*(a+1)<<"
";
           continue;
        }
       else if(b%2==0){
            res1 = lcm(b/2,b);
            if(b/2 >=a ){
               cout<<b/2<<" "<<b<<"
";
               continue;
            }
            else{
                cout<<"-1"<<" "<<"-1"<<"
";
                continue;
            }
       }
       else {
              res1 = lcm((b-1)/2,b-1);
              if( (b-1)/2 >= a){
                  cout<<(b-1)/2<<" "<<b-1<<"
";
                  continue;
                }
                else{
                  cout<<"-1"<<" "<<"-1"<<"
";
                  continue;
                }
        }
   }
 
    return 0;
}