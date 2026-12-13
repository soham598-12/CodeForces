#include <iostream>
#include <math.h>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
       long long n,k;
       cin>>n>>k;
       vector <long long> a(0);
       
       for(long long i=1;i<=sqrt(n);++i){
           if(n%i == 0){
               a.push_back(i);
               if(i != n/i){
                  a.push_back(n/i);
               }
           }
       }
       if(n < k){
           cout<<"-1";
           return 0;
       }
       if(k > a.size()){
           cout<<"-1";
           return 0;
       }
       sort(a.begin(),a.end());
      cout<<a[k-1];
       
    return 0;
}