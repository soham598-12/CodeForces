#include <stdio.h>
 
int main()
{
   int test;
   scanf("%d",&test);
   for(int j=1;j<=test;++j){
       int n,a,b;
       scanf("%d %d %d",&n,&a,&b);
       if(n==1){
           printf("YES
");
       }
       else if(n==a && n==b){
           printf("YES
");
       }
       else if(n-2 >= a + b){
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