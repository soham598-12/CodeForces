#include <iostream>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    int i = 1;
    int sum = 0;
    int count = 0;
    while(sum < n){
        for(int k = 1;k<=i+1;++k){
           sum += k;
        }
        ++i;
        count++;
    }
    cout<<count;
    return 0;
}