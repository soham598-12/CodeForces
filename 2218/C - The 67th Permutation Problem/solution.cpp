#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
        int n;
        cin>>n;
        vector <int> a(3*n);
        for(int i=0;i<=3*n-1;++i){
            a[i] = 0;
        }
        int c = 1;
        for(int i=0;i<=3*n-1;++i){
            if(i%3==0){
                a[i] = c++;
            }
        }
        int cu = 3*n;
        for(int i=3*n-1;i>=0;--i){
            if(i%3 == 0){
                continue;
            }
            else{
                a[i] = cu--;
            }
        }
        for(int i=0;i<=3*n-1;++i){
            cout<<a[i]<<" ";
        }
        cout<<"
";
    }
 
    return 0;
}