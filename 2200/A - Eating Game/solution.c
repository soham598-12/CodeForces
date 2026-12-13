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
        int max =a[0];
        for(int i=0;i<=n-1;++i){
            if(a[i] > max){
                max = a[i];
            }
        }
        int count = 0;
        for(int i=0;i<=n-1;++i){
            if(a[i] == max){
                count++;
            }
        }
        printf("%d
",count);
    }
 
    return 0;
}