#include <iostream>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        long n;
        cin>>n;
        int prev = 0;
        int count = 0;
        int flag = 0;
        while(n > 1){
            if(n%6 == 0){
                n /= 6;
                prev = 0;
                count++;
            }
            else{
                if(prev == 0){
                    n *= 2;
                    count++;
                    prev = 1;
                }
                else{
                    flag = 1;
                    break;
                }
            }
        }
        if(flag == 1){
            cout<<-1<<"
";
        }
        else{
            cout<<count<<"
";
        }
    }
return 0;
}