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
        int n,x;
        cin>>n>>x;
        vector <int> v(n);
        for(int i=0;i<=n-1;++i){
            cin>>v[i];
        }
        int pos = 0;
        int count = 0;
        int flag = 0;
        while(!is_sorted(v.begin(),v.end())){
            int fl = 0;
            for(int i=pos;i<=n-1;++i){
                if(v[i] > x){
                    swap(x,v[i]);
                    count++;
                    pos = i;
                    fl = 1;
                    break;
                }
            }
            if(fl == 0){
                cout<<-1<<"
";
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            cout<<count<<"
";
        }
    }
 
    return 0;
}