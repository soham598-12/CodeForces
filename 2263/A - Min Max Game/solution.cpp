/******************************************************************************
 
Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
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
        vector <int> a(n);
        int c1 = 0;
        int c0 = 0;
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
            if(a[i] == 0){
                c0++;
            }
            else{
                c1++;
            }
        }
        if(c0 > c1){
            cout<<"Elsie"<<"
";
        }
        else{
            cout<<"Bessie"<<"
";
        }
    }
 
    return 0;
}