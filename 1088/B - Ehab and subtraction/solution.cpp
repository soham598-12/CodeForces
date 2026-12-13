#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
   int n,k;
   cin>>n>>k;
   vector <int> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int count = 1;
    cout<<a[0]<<"
";
    for(int i=0;i<=n-2;++i){
        if(count != k){
            if(a[i+1]-a[i] == 0){
                continue;
            }
            else if(a[i+1]-a[i] < 0){
                break;
            }
            cout<<a[i+1]-a[i]<<"
";
            count++;
        }
        else{
            break;
        }
    }
    if(count < k){
        for(int i=1;i<=k-count;++i){
            cout<<"0"<<"
";
        }
    }
    return 0;
}