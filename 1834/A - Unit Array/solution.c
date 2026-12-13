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
   
      int num = 0;
      for(int i=0;;++i){
           
          if(cou%2==0 && count >= cou){
              break; 
          }
          else{
              cou--;
              count++;
              num++;
          }
      }
      printf("%d
",num);
       
 }
    return 0;
}