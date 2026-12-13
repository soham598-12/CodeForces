#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
   int n;
   cin>>n;
   vector <int> a(n);
   for(int i=0;i<=n-1;++i){
       cin>>a[i];
   }
   int count = 0;
   if(a[0] < a[1]){
       count++;
   }
   if(a[n-1] < a[n-2]){
       count++;
   }
   for(int i=1;i<=n-2;++i){
       if(a[i] < a[i+1] || a[i] < a[i-1]){
           count++;
       }
   }
  if(count == n-1){
      cout<<"YES";
  }
  else{
      cout<<"NO";
  }
    return 0;
}