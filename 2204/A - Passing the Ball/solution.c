#include <stdio.h>
 
int main()
{
 int test;
 scanf("%d",&test);
 for(int j=1;j<=test;++j){
     int n;
     scanf("%d",&n);
     char s[n];
     scanf("%s",s);
     int count = 0;
     for(int i=0;i<=n-1;++i){
         if(s[i] == 'L'){
            break;
         }
         else{
             count++;
         }
     }
     printf("%d
",count+1);
 }
 
    return 0;
}