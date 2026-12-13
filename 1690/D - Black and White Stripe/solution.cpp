#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
       int n,k;
       cin>>n>>k;
       string s;
       cin>>s;
        int co = 0;
        int mini = INT_MAX;
        for(int i=0;i<=k-1;++i){
           if(s[i] == 'B'){
               co++;
           }
        }
        mini = min(k-co,mini);
        int st = 1;
        int e = k;
        while(e<n){
            if(s[st-1] == 'B'){
                co--;
            }
            if(s[e] == 'B'){
                co++;
            }
            mini = min(k-co,mini);
            st++;
            e++;
        }
        cout<<mini<<"
";
    }
 
    return 0;
}