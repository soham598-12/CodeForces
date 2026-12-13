#include <stdio.h>
 
int main()
{
    int test;
    scanf("%d",&test);
    for(int j=1;j<=test;++j){
        int n,k;
        scanf("%d %d",&n,&k);
        int sum =0;
        if(n%k!= 0){
            printf("1
");
            printf("%d
",n);
        }
        else{
            printf("2
");
           int i=n-2;
             while(n!=0){
               if(i%k != 0){
                printf("%d ",i);
                sum = sum + i;
                break;
            }
          i--;
        }
        printf("%d
",n-sum);
        }
       
    }
 
    return 0;
}