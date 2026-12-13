#include <stdio.h>
 
int main()
{
  int test;
  scanf("%d",&test);
  for(int j=1;j<=test;++j){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a==b){
        if(c%2==0){
            printf("Second
");
        }
        else{
            printf("First
");
        }
    }
    else if(b>a){
        printf("Second
");
    }
    else{
        printf("First
");
    }
    
  }
 
    return 0;
}