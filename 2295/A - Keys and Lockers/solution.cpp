#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector <int> a(n);
	    for(int i=0;i<=n-1;++i){
	        cin>>a[i];
	    }
	    int ans = INT_MAX;
	    for(int i=0;i<=n-1;++i){
	        if(a[i]%3 != 2){
	            ans = min(ans,a[i]);
	        }
	    }
	    if(ans == INT_MAX){
	        cout<<-1<<"
";
	    }
	    else{
	        cout<<ans<<"
";
	    }
	}
 
}