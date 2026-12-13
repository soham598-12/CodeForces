#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int _=1;_<=test;++_){
        long long a,b;
        cin>>a>>b;
        long long diff = abs(a-b);
        if(a==b){
            cout<<"0"<<" "<<"0"<<"
";
            continue;
        }
        if(a>b){
            long long ans = min(b%diff,diff-b%diff);
            cout<<diff<<" "<<ans;
        }
        else{
             long long ans = min(a%diff,diff-a%diff);
             cout<<diff<<" "<<ans;
        }
        cout<<"
";
    }
    return 0;
}