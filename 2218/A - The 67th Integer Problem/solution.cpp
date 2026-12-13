#include <iostream>
using namespace std;
 
int main()
{
  int test;
  cin>>test;
  for(int i=1;i<=test;++i){
      int n;
      cin>>n;
      if(n == 67 || n == -67){
          cout<<"67"<<"
";
      }
      else if(n>=0){
        cout<<n+1<<"
";
      }
      else{
          cout<<(-n+1)<<"
";
      }
  }
 
    return 0;
}