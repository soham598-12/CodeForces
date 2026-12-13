#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
  int test;
  cin>>test;
  for(int j=1;j<=test;++j){
      int n,k;
      cin>>n>>k;
      vector <int> a(n);
      for(int i=0;i<=n-1;++i){
          cin>>a[i];
      }
      sort(a.begin(),a.end());
      
      vector <int> v(0);
      
      int count = 1;
      for(int z=0;z<=n-2;++z){
          if((a[z+1] - a[z]) > k){
            v.push_back(count);
            count = 0;
          }
          count++;
      }
      v.push_back(count);
      int max = v[0];
      for(int i=0;i<=v.size()-1;++i){
        if(v[i]>max){
            max = v[i];
        }
      }
      int res = n - max;
      cout<<res<<"
";
  }
  return 0;
}