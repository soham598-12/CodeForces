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
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        int an = max(max(b+1,c+1),a)-a;
        int bn = max(max(a+1,c+1),b)-b;
        int cn = max(max(a+1,b+1),c)-c;
        cout<<an<<" "<<bn<<" "<<cn<<"
";
    }
 
    return 0;
}