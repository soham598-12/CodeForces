#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
   int test;
   cin>>test;
   for(int j=1;j<=test;++j){
       int n,q;
       cin>>n>>q;
       vector <int> a(n);
       for(int i=0;i<=n-1;++i){
           cin>>a[i];
       }
        long long sum = 0;
       vector <long long> b(n);
       for(int i=0;i<=n-1;++i){
           sum += a[i];
           b[i] = sum;
       }
       
       for(int z=1;z<=q;++z){
           int l,r,k;
           cin>>l>>r>>k;
           long sumtot = sum;
           long summi = (r-l+1)*k;
           if(l==1){
               summi -= b[r-1];
           }
           else{
              summi -= (b[r-1] - b[l-2]);
           }
           sumtot += summi;
            if(sumtot %2 != 0){
              cout<<"YES"<<"
";
            }
            else{
              cout<<"NO"<<"
";
            }
       }
   }
    return 0;
}