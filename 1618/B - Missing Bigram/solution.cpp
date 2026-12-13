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
        vector <string> a(n-2);
        for(int i=0;i<=n-3;++i){
            cin>>a[i];
        }
        string ans = a[0];
        for(int i=1;i<=n-3;++i){
            if(a[i-1][1] == a[i][0]){
                ans += a[i][1];
            }
            else{
                ans += a[i];
            }
        }
        if(ans.size() < n){
            ans += 'a';
        }
        cout<<ans<<"
";
    }
 
    return 0;
}