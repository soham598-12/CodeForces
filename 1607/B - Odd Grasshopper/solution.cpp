#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        long long x,n;
        cin>>x>>n;
        if(x%2 == 0){
            if(n%2 == 0){
                if(n%4 == 0){
                    cout<<x<<"
";
                }
                else{
                    cout<<x+1<<"
";
                }
            }
            else{
                if((n-1)%4 == 0){
                    cout<<x-n<<"
";
                }
                else{
                    cout<<x+n+1<<"
";
                }
            }
        }
        else{
            if(n%2 == 0){
                if(n%4 == 0){
                    cout<<x<<"
";
                }
                else{
                    cout<<x-1<<"
";
                }
            }
            else{
                if((n-1)%4 == 0){
                    cout<<x+n<<"
";
                }
                else{
                    cout<<x-n-1<<"
";
                }
            }
        }
    }
 
    return 0;
}