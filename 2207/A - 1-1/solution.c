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
       for(int i=1;i<=n-2;++i){
           if(s[i-1] == '1' && s[i+1] == '1'){
               s[i] = '1';
           }
       }
       for(int i=0;i<=n-1;++i){
           if(s[i] == '1'){
               count++;
           }
       }
        int cou = 0;
    
       
       for(int i=1;i<=n-2;++i){
           if(s[i-1] == '1' && s[i+1] == '1'){
               s[i] = '0';
           }
       }
       for(int i=0;i<=n-1;++i){
           if(s[i] == '1'){
               cou++;
           }
       }
       printf("%d %d",cou,count);
       printf("
");
   }
 
    return 0;
}