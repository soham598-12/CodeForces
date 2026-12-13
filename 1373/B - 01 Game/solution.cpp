#include <iostream>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int bob = 0;
        int i;
        for(i=1;i<=s.size()-1;++i){
            if(s[i] != s[i-1]){
                s.erase(i-1,2);
                if(bob == 0){
                    bob = 1;
                }
                else{
                    bob = 0;
                }
                i = 0;
            }
            if(s.size() == 0){
                break;
            }
        }
        if(bob == 0){
            cout<<"NET"<<"
";
        }
        else{
            cout<<"DA"<<"
";
        }
    }
    return 0;
}