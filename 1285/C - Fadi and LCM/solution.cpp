#include <iostream>
#include <algorithm>
#include <numeric>
#include <math.h>
using namespace std;
int main()
{
    long long n;
    cin>>n;
    long long f = 0;
    long long s = 0;
    if(n==1){
        cout<<"1"<<" "<<"1";
        return 0;
    }
    for(int i=1;i<=sqrt(n);++i){
        if(n%i==0){
            if(n/i != i){
               if((lcm(i,n/i)) == n){
                   f = i;
                   s = n/i;
               }
            }
        }
    }
    cout<<s<<" "<<f;
    return 0;
}