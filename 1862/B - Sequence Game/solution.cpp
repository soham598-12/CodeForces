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
       vector <int> v(n);
       for(int i=0;i<=n-1;++i){
           cin>>v[i];
       }
       
       vector <int> a(0);
        a.push_back(v[0]);
       for(int i=1;i<=n-1;++i){
           if(v[i-1] > v[i]){
               a.push_back(1);
           }
           a.push_back(v[i]);
       }
       
       cout<<a.size()<<"
";
       for(int i=0;i<=a.size()-1;++i){
           cout<<a[i]<<" ";
       }
       cout<<"
";
   }
 
    return 0;
}