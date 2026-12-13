#include <iostream>
#include <numeric>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
        long long a,b,k;
        cin>>a>>b>>k;
        long long res = gcd(a,b);
        long long ans = b/res;
        long long ans1 = a/res;
        if(ans > k || ans1 > k){
            cout<<"2";
        }
        else{
            cout<<"1";
        }
        cout<<"
";
    }
 
    return 0;
}