#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
 
int main()
{
   int n;
   cin>>n;
  unordered_map <int,int> un;
  unordered_map <int,int> um;
   for(int i=1;i<=n;++i){
       long a,x;
       cin>>a>>x;
       un.insert({a,x});
   }
   int m;
   cin>>m;
   for(int i=1;i<=m;++i){
       long a,x;
       cin>>a>>x;
       um.insert({a,x});
   }
   
       long long sum = 0;
        for(auto x : um){
           if(un.find(x.first) == un.end()){
                sum += x.second;
            }
            else{
                int maxi = max(un[x.first],x.second);
                sum += maxi;
            }
        }
        for(auto x : un){
            if(um.find(x.first) == um.end()){
              sum += x.second;
            }
        }
        
        cout<<" "<<sum;
    return 0;
}