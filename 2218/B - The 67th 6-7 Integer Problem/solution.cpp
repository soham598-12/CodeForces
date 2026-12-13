#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
        vector <int> a(7);
        for(int i=0;i<=6;++i){
            cin>>a[i];
        }
        
        int ma = 0;
        for(int i=0;i<=6;++i){
            if(a[i] > a[ma]){
                ma = i;
            }
        }
        for(int i=0;i<=6;++i){
            if(i != ma){
                a[i] = -a[i] ;
            }
        }
        int sum = 0;
        for(int i=0;i<=6;++i){
            sum = sum + a[i];
        }
        cout<<sum<<"
";
    }
 
    return 0;
}