#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        int flag = 0;
        while(n>1){
            if(n%2 == 0){
                n/=2;
            }
            else{
                cout<<"YES"<<"
";
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            cout<<"NO"<<"
";
        }
    }
 
    return 0;
}