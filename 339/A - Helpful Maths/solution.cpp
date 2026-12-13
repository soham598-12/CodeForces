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
    string s;
    cin>>s;
    vector <char> a;
    for(int i=0;i<=s.length()-1;++i){
        if(s[i] != '+'){
            a.push_back(s[i]);
        }
    }
    if(a.size()==1){
        cout<<s;
        return 0;
    }
    string res = "";
    sort(a.begin(),a.end());
    for(int i=0;i<=a.size()-2;++i){
        res = res +  a[i]+"+";
    }
    res += a[a.size()-1];
    cout<<res;
    return 0;
}