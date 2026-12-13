#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        for(int i=0;i<=n-k-1;++i){
            if(s[i] == '1'){
                s[i] = '0';
                if(s[i+k] == '1'){
                    s[i+k] = '0';
                }
                else{
                    s[i+k] = '1';
                }
            }
        }
        int flag = 0;
        for(int i=0;i<=n-1;++i){
            if(s[i] == '1'){
                cout<<"NO"<<"
";
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            cout<<"YES"<<"
";
        }
    }
    
return 0;
}