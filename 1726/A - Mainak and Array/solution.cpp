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
        vector <int> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        int maxc = a[n-1] - a[0];
        for(int i=0;i<=n-2;++i){
            if(a[i]-a[i+1] >= maxc){
                maxc = a[i]-a[i+1];
            }
        }
        for(int i=0;i<=n-2;++i){
            if(a[n-1] - a[i] >= maxc){
                maxc = a[n-1] - a[i];
            }
        }
        for(int i=0;i<=n-1;++i){
            if(a[i] - a[0] >= maxc){
                maxc = a[i]-a[0];
            }
        }
        cout<<maxc<<"
";
    }
 
    return 0;
}