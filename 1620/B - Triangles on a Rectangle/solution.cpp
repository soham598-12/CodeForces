#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
       int w,h;
       cin>>w>>h;
       int n1;
       cin>>n1;
       vector <int> a(n1);
       for(int i=0;i<=n1-1;++i){
           cin>>a[i];
       }
       int n2;
       cin>>n2;
       vector <int> b(n2);
       for(int i=0;i<=n2-1;++i){
           cin>>b[i];
       }
       int n3;
       cin>>n3;
       vector <int> c(n3);
       for(int i=0;i<=n3-1;++i){
           cin>>c[i];
       }
       int n4;
       cin>>n4;
       vector <int> d(n4);
       for(int i=0;i<=n4-1;++i){
           cin>>d[i];
       }
       long long max1 = (a[n1-1]-a[0])*1LL*h;
       long long max2 = (b[n2-1]-b[0])*1LL*h;
       long long max3 = (c[n3-1]-c[0])*1LL*w;
       long long max4 = (d[n4-1]-d[0])*1LL*w;
       
       cout<<max(max1,max(max2,max(max3,max4)))<<"
";
    }
 
    return 0;
}