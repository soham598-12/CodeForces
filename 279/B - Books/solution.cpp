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
    int n,t;
    cin>>n>>t;
    vector <int> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    int l = 0;
    int r = 0;
    long long sum = 0;
    int ans = 0;
    while(r<n){
        sum += a[r];
        r++;
        while(sum>t){
            sum -= a[l];
            l++;
        }
        ans = max(ans,r-l);
    }
    cout<<ans;
    return 0;
}