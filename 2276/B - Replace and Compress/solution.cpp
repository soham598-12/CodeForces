#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n = s.size();
        int res = 1;
        int c = 0;
        int d =0;
        for(int i=1;i<=n-2;++i){
            if(s[i-1] == s[i] && s[i] == s[i+1] ){
                c++;
            }
            if(s[i+1] == s[i-1] && s[i+1] != s[i]){
                d++;
            }
        }
        if(c>0){
            res++;
        }
        if(d>0){
            res++;
        }
        cout<<res<<"
";
    }
    
}