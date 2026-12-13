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
        int flag =1;
        int k;
        for(k=0;k<=n-2;++k){
            if(a[k] > a[k+1]){
                flag = 0;
                break;
            }
        }
        if(flag == 0){
            printf("1
");
        }
        else if(k==n-1){
            printf("%d
",n);
        }
        
        
    }
 
    return 0;
}