#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
 
        int p1 = 0;
        int p2 = n-1;
 
        // Find the first mismatch
        while(p1<p2 && s[p1]==s[p2]){
            p1++;
            p2--;
        }
 
        // Already a palindrome
        if(p1>=p2){
            cout<<0<<"
";
            continue;
        }
        char fl = s[p1];
        char fr = s[p2];
        p1 = 0;
        p2 = n-1;
        int c1 = 0;
 
        while(p1<p2){
            if(s[p1]==s[p2]){
                p1++;
                p2--;
            }
            else if(s[p1]==fl){
                p1++;
                c1++;
            }
            else if(s[p2]==fl){
                p2--;
                c1++;
            }
            else{
                c1 = INT_MAX;
                break;
            }
        }
        p1 = 0;
        p2 = n-1;
        int c2 = 0;
 
        while(p1<p2){
            if(s[p1]==s[p2]){
                p1++;
                p2--;
            }
            else if(s[p1]==fr){
                p1++;
                c2++;
            }
            else if(s[p2]==fr){
                p2--;
                c2++;
            }
            else{
                c2 = INT_MAX;
                break;
            }
        }
 
        if(c1==INT_MAX && c2==INT_MAX){
            cout<<-1<<"
";
        }
        else{
            cout<<min(c1,c2)<<"
";
        }
    }
}