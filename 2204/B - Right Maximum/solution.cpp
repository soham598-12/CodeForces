#include <iostream>
using namespace std;
int main()
{
 int test;
 cin>>test;
 for(int j=1;j<=test;++j){
     int n;
     cin>>n;
     int a[n];
     for(int i=0;i<=n-1;++i){
         cin>>a[i];
     }
     int count = 0;
     int max =a[0];
    for(int i=0;i<=n-1;++i){
        if(max <= a[i]){
            max = a[i];
            count++;
        }
    }
    cout<<count<<"
";
 }
    return 0;
}