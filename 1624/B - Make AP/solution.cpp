#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        bool ans = false;
        long long newa = 2*b-c;
        if(newa/a > 0 && newa%a == 0){
            ans = true;
        }
        long long newb = (a+c)/2;
        if(newb/b > 0 && newb%b == 0 && (c-a)%2 ==0){
            ans = true;
        }
        long long newc = 2*b-a;
        if(newc/c > 0 && newc%c == 0){
            ans = true;
        }
        if(ans == true){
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