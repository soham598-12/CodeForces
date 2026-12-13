#include <stdio.h>
 
int main()
{
   int test;
   scanf("%d",&test);
   for(int j=1;j<=test;++j){
       int n;
       scanf("%d",&n);
       int a[n];
       for(int i=0;i<=n-1;++i){
           scanf("%d",&a[i]);
       }
       if(n%2==0){
           int res1 = a[0];
           for(int i=0;i<=n-2;++i){
               res1 = res1 ^ (a[i+1]);
           }
           if(res1==0){
               printf("0
");
           }
           else{
               printf("-1
");
           }
       }
       
       else{
           int res = a[0];
           for(int i=0;i<=n-2;++i){
               res = res ^ (a[i+1]); 
           }
           printf("%d
",res);
       }
       
   }
 
    return 0;
}