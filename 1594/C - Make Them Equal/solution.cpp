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
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
        vector <int> a;
        int l = -1;
        bool ok = true;
        for(int i=0;i<=n-1;++i){
            if(s[i] == c){
                l = i+1;
            }
            else{
                ok = false;
            }
        }
        if(ok){
            cout<<0<<"
";
        }
        else if(l == -1){
            cout<<2<<"
";
            cout<<n-1<<" "<<n<<"
";
        }
        else if(l == n-1){
            cout<<1<<"
";
            cout<<l<<"
";
        }
         else if(2 * l > n) {
            cout << 1 << "
";
            cout << l << "
";
        }
        else{
            cout<<2<<"
";
            cout<<n-1<<" "<<n<<"
";
        }
    }
 
    return 0;
}