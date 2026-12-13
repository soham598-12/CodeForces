#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    long long n,k;
    cin>>n>>k;
    long long x = 1;
    
    if( k==1){
        cout<<n;
    }
    else{
     while(n>=x){
        x = x<<1;
     }
      cout<<x-1;
    }
    return 0;
}