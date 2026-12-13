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
        int n;
        cin>>n;
        string s;
        cin>>s;
        int c= 0 ;
        for(int i=0;i<=n-3;++i){
            if(s[i] == 'm' && s[i+1] == 'a' && s[i+2] == 'p'){
                i+=2;
                c++;
            }
            else if(s[i] == 'p' && s[i+1] == 'i' && s[i+2] == 'e'){
                i+=2;
                c++;
            }
        }
        cout<<c<<"
";
    }
 
    return 0;
}