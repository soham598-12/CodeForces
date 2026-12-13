#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int k;
        cin>>k;
        vector <int> a(k);
        for(int i=0;i<=k-1;++i){
            cin>>a[i];
        }
        int c2 = 0;
        int c1 = 0;
        for(int i=0;i<=k-1;++i){
            if(a[i] > 2){
                c1++;
            }
            else if(a[i] >=2){
                c2++;
            }
        }
        if(c1 > 0){
            cout<<"YES"<<"
";
        }
        else if(c2 >= 2){
            cout<<"YES"<<"
";
        }
        else{
            cout<<"NO"<<"
";
        }
    }
 
    return 0;
}