#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int count = 1;
    for(int i=0;i<=n-1;++i){
        if(a[i] >= count){
            count++;
        }
    }
    cout<<count-1<<"
";
    return 0;
}