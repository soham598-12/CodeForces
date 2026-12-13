#include <iostream>
using namespace std;
 
int main()
{
   int test;
   cin>>test;
   for(int _= 1;_<=test;++_){
       int n;
       cin>>n;
       if(n%2==0)
       cout<<(n/4) + 1<<"
";
       else
        cout<<"0"<<"
";
   }
 
    return 0;
}