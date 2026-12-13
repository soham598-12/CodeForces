#include <iostream>
#include <vector>
#include <numeric>
#include <math.h>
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
        int count = 0;
        for(int i=1;i<=sqrt(a[0]); ++i){
            if(a[0]%i == 0){
                if(a[0]/i == i){
                    count+=1;
                }
                else{
                    count+=2;
                }
            }
        }
        cout<<count;
        return 0;
    }
    long long hcf = gcd(a[0],a[1]);
    for(int i=0;i<=n-1;++i){
        hcf = gcd(hcf,a[i]);
    }
    int count = 0;
    for(int i=1;i<=sqrt(hcf);++i){
       if(hcf%i == 0){
           if(hcf/i == i){
               count+=1;
           }
           else{
               count+=2;
           }
       }
    }
    
    cout<<count;
    return 0;
}