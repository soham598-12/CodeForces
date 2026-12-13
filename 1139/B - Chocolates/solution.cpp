#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;
 
int main()
{
   int n;
   cin>>n;
   vector <long long> a(n);
   for(int i=0;i<=n-1;++i){
       cin>>a[i];
   }
   if(n==1){
       cout<<a[0];
       return 0;
   }
   
   long long sum = 0;
  long long min = INT_MIN;
  int pos = 0;
    for(int i=n-2;i>=0;--i){
       if(a[i+1] <= a[i]){
          min = a[i+1];
          pos = i+1;
          break;
       }
    }
    // cout<<pos;
    // cout<<min;
    for(int i=n-1;i>=pos;--i){
       sum += a[i];
    }
    
    for(int i=pos-1;i>=0;--i){
        if(a[i] >= min){
          min--;
          sum += min;
        }
        else{
            sum += a[i];
            min = a[i];
        }
        if(min == 0){
            break;
        }
    }
   cout<<sum;
    return 0;
}