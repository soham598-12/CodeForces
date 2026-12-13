#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    vector <char> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    int u = 0;
    int d = 0;
    int r = 0;
    int l = 0;
    for(int i=0;i<=n-1;++i){
        if(a[i] == 'L'){
            l++;
        }
        else if(a[i] == 'R'){
            r++;
        }
        else if(a[i] == 'U'){
            u++;
        }
        else{
            d++;
        }
    }
    long ans = n-abs(u-d) - abs(r-l);
    cout<<ans;
    return 0;
}