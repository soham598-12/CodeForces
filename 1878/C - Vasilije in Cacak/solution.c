#include <stdio.h>
 
int main()
{
    int test;
    scanf("%d",&test);
    for(int i=1;i<=test;++i){
     long long n,k,x;
     scanf("%lld %lld %lld",&n,&k,&x);
    long long int max = k*n - (k*k)/2 + k/2;
    long long int min = k*(k+1)/2;
    if(x <= max && x>=min){
        printf("YES
");
    }
    else{
        printf("NO
");
    }
 
  }
  return 0;
}