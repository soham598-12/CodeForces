#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while(t--) {
        int a, b;
        cin >> a >> b;
 
        if(b>a+1) {
            cout << -1 << "
";
            continue;
        }
        if(a>b){
            if((a-b)%2 == 0) {
                cout<<a<<"
";
            }
            else{
                cout<<a+1<<"
";
            }
        }
        else{
            cout<<max(a,b)<<"
";
        }
    }
 
    return 0;
}