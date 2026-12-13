#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
        int a,b;
        cin>>a>>b;
        long res = lcm(a,b);
        if(res == b){
            long f = b*(b/a);
            cout<<f;
        }
        else{
            cout<<res;
        }
        cout<<"
";
    }
 
    return 0;
}