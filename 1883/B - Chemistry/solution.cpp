#include <iostream>
#include <map>
#include <vector>
using namespace std;
 
int main()
{
   int test;
   cin>>test;
   for(int j=1;j<=test;++j){
       int n,k;
       cin>>n>>k;;
       vector <char> a(n);
       for(int i=0;i<=n-1;++i){
           cin>>a[i];
       }
       map <char,int> freq;
       for(int i=0;i<n;++i){
           freq[a[i]]++;
       }
       int count = 0;
       for(auto p : freq){
           if((p.second % 2) != 0){
               count++;
           }
       }
       if((count - 1) <= k){
           cout<<"YES"<<endl;
       }
       else{
           cout<<"NO"<<endl;
       }
   }
    return 0;
}