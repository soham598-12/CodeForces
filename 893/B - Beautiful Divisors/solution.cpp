#include <iostream>
#include <algorithm>
using namespace std;
 
int main()
{
   int n;
   cin>>n;
   int x = 1;
   int c = 1;
   int ans = 0;
   int prev = 0;
    while(x <= n){
        prev = x;
        if(n%prev == 0){
            ans = x;
        }
        x = (x<<2) | (1<<c); 
        c++;
    }
    cout<<ans;
    return 0;
}