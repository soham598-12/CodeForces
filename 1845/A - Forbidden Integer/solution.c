#include <stdio.h>
 
int main()
{
    int test;
    scanf("%d",&test);
 
    while(test--){
        int n,k,x;
        scanf("%d %d %d",&n,&k,&x);
 
        // If 1 is allowed, simplest solution
        if(x != 1){
            printf("YES
");
            printf("%d
", n);
            for(int i=0;i<n;i++)
                printf("1 ");
            printf("
");
        }
        else{
            // x == 1, so we cannot use 1
 
            if(k == 1){
                printf("NO
");
            }
            else{
                if(n % 2 == 0){
                    printf("YES
");
                    printf("%d
", n/2);
                    for(int i=0;i<n/2;i++)
                        printf("2 ");
                    printf("
");
                }
                else{
                    if(k >= 3){
                        printf("YES
");
                        printf("%d
", n/2);
                        for(int i=0;i<n/2 - 1;i++)
                            printf("2 ");
                        printf("3
");
                    }
                    else{
                        printf("NO
");
                    }
                }
            }
        }
    }
 
    return 0;
}