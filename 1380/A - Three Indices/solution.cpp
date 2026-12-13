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
       for(int i=0;i<=n-1;++i){
           cin>>a[i];
       }
       vector <int> v(0);
       int mi = 0;
       int ma = 0;
       for(int i=1;i<=n-2;++i){
           int flag = 0;
           int fla = 0;
           for(int k=0;k<i;++k){
               if(a[i] > a[k]){
                 mi = k;
                 flag = 2;
                 break;
               }
           }
           for(int k=i+1;k<=n-1;++k){
               if(a[i] > a[k]){
                   ma = k;
                   fla = 1;
                   break;
               }
           }
           if(flag == 2 && fla == 1){
               v.push_back(mi+1);
               v.push_back(i+1);
               v.push_back(ma+1);
               break;
           }
       }
       if(v.size() != 0){
           cout<<"YES"<<"
";
         for(int i=0;i<=v.size()-1;++i){
           cout<<v[i]<<" ";
         }
       }
       else{
           cout<<"NO";
       }
       cout<<"
";
   }
 
    return 0;
}