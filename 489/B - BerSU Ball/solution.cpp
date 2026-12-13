/******************************************************************************
 
Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.
 
*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    int m;
    cin>>m;
    vector <int> b(m);
    for(int i=0;i<=m-1;++i){
        cin>>b[i];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int count = 0;
    if(n<m){
        for(int i=0;i<=n-1;++i){
            for(int j=0;j<=m-1;++j){
                if(abs(a[i]-b[j]) <= 1){
                    count++;
                    b[j] = 105;
                    break;
                }
            }
        }
    }
    else{
        for(int i=0;i<=m-1;++i){
            for(int j=0;j<=n-1;++j){
                if(abs(b[i]-a[j]) <= 1){
                    count++;
                    a[j] = 105;
                    break;
                }
            }
        }
    }
    cout<<count;
    return 0;
}