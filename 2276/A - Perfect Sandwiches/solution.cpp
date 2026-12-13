#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(b>a){
            cout<<-1<<"
";
        }
        else if(a==b){
            cout<<-1<<"
";
        }
        else{
            cout<<min((a-b),b)<<"
";
        }
    }
    
}