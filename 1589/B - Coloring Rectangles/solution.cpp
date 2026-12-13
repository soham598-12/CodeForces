#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        long area = a*b;
        int c = 0;
        if(area%3 == 1){
            c += (area/3)-1;
            c += (area - ((area/3)-1)*3)/2;
        }
        else if(area%3 == 2){
            c += area/3;
            c += 1;
        }
        else{
            c += area/3;
        }
        cout<<c<<"
";
    }
 
    return 0;
}