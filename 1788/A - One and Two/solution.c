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
       int count = 0;
       int cou = 0;
       for(int i=0;i<=n-1;++i){
           if(a[i] == 1){
               count++;
           }
           else{
               cou++;
           }
       }
       int c1 = cou;
       if(n%2==0){
           if(count == n){
               printf("1
");
           }
           else if(count%2==0 && cou%2==0){
           for(int i=0;i<=n-1;++i){
               if(cou == c1/2){
                   printf("%d
",i);
                   break;
               }
               else{
                   if(a[i] == 2){
                       cou--;
                   }
               }
           }
           }
           else{
               printf("-1
");
           }
           
           
       }
       else{
           if(count == n){
               printf("1
");
           }
           else if(cou%2==0){
            for(int i=0;i<=n-1;++i){
               if(cou == c1/2){
                   printf("%d
",i);
                   break;
               }
               else{
                   if(a[i] == 2){
                       cou--;
                   }
               }
           }
        }
           else{
               printf("-1
");
           }
       }
   }
 
    return 0;
}