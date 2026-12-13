#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        long n,x;
        cin>>n>>x;
        vector <int> a(n);
        long long summini = 0;
        long long summax = 0;
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
            summini += a[i];
        }
        if(summini %x != 0){
            summini = summini/x+1;
        }
        else{
            summini = summini/x;
        }
        for(int i=0;i<=n-1;++i){
            if(a[i]%x == 0){
                summax += a[i]/x;
            }
            else{
                summax += a[i]/x+1;
            }
        }
        cout<<summini<<" "<<summax<<"
";
    }
    return 0;
}