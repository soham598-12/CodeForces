#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a,b,c;
        a=1;
        b=0;
        c=0;
        if((n-1)%2 == 0){
            int num = (n-1)/2;
            if(num%2 != 0){
                b=num-2;
                c=num+2;
            }
            else{
                b=num-1;
                c=num+1;
            }
        }
        else{
            b = n/2;
            c = n/2-1;
        }
        cout<<c<<" "<<b<<" "<<a<<"
";
    }
 
    return 0;
}