#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    vector <long long> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    int m;
    cin>>m;
    long long sum = 0;
    vector <long long> b(n);
    for(int i=0;i<=n-1;++i){
        sum+=a[i];
        b[i] = sum;
    }
    long long sums = 0;
    sort(a.begin(),a.end());
        vector <long long> bs(n);
           for(int i=0;i<=n-1;++i){
               sums+=a[i];
               bs[i] = sums;
            }
    
    for(int _=1;_<=m;++_){
       int type,l,r;
       cin>>type>>l>>r;
       if(type == 2){
           if(l==1){
               cout<<bs[r-1]<<"
";
           }
           else{
              cout<<bs[r-1] - bs[l-2]<<"
";
           }
       }
       else {
           if(l==1){
               cout<<b[r-1]<<"
";
           }
           else{
            cout<<b[r-1] - b[l-2]<<"
";
           }
       }
    }
    
 
    return 0;
}