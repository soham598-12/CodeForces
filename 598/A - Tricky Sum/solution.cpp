#include <iostream>
#include <math.h>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
        long long n;
        cin>>n;
        long long x = 1;
        long count = 0;
        while(n>=x){
            x=x<<1;
            count++;
        }
        long long sum = (n*(n+1))/2 - (2*(pow(2,count) - 1));
        cout<<sum<<"
";
    }
 
    return 0;
}