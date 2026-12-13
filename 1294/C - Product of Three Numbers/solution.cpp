#include <iostream>
#include <math.h>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
        int n;
        cin>>n;
        vector <int> a(0);
        for(int i=2;i<=sqrt(n);++i){
            if(n%i == 0){
                a.push_back(i);
            }
        }
        if(a.size() < 2){
            cout<<"NO"<<"
";
            continue;
        }
        
        int c=0;
        for(int i=1;i<=a.size()-1;++i){
            if(n % (a[0]*a[i]) == 0){
                c = a[i];
                break;
            }
        }
        if(c == 0){
            cout<<"NO"<<"
";
            continue;
        }
        if(n%(a[0]*c) != 0 || a[0] == n/(a[0]*c) || c == n/(a[0]*c)){
            cout<<"NO"<<"
";
            continue;
        }
        else{
            cout<<"YES"<<"
";
            cout<<a[0]<<" "<<c<<" "<<n/(a[0]*c);
            cout<<"
";
        }
        
    }
    return 0;
}