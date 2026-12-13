#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
       string a;
       cin>>a;
       int n = a.size();
       int ab = 0;
       int ba = 0;
       for(int i=0;i<=n-2;++i){
            if(a[i] == 'a'){
                if(a[i+1] == 'b'){
                    ab++;
                }
            }
            else{
                if(a[i+1] == 'a'){
                    ba++;
                }
            }
       }
        if(ab != ba){
           if(a[n-1] == 'b'){
               a[n-1] = 'a';
           }
           else{
               a[n-1] = 'b';
           }
           cout<<a<<"
";
        }
        else{
            cout<<a<<"
";
        }
    }
 
    return 0;
}