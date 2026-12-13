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
      a[0] = 2;
      a[n-1] = 1;
      
      for(int i=1;i<=n-2;++i){
         a[i] = n-i+1;
      }
      
      for(int i=0;i<=n-1;++i){
          cout<<a[i]<<" ";
      }
      cout<<"
";
  } 
    return 0;
}