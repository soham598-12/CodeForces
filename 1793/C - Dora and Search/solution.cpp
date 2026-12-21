#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector <int> a(n);
	    for(int i=0;i<=n-1;++i){
	        cin>>a[i];
	    }
	    int l = 0;
	    int h = n-1;
	    int maxi = n;
	    int mini = 1;
	    int fl = 0;
	    int fh = 0;
	    while(l<=h){
	        if(a[l] == mini){
	            mini++;
	            l++;
	            fl = 1;
	        }
	        else if(a[l] == maxi){
	            maxi--;
	            l++;
	            fl = 1;
	        }
	        else{
	            fl = 0;
	        }
	        
	        if(a[h] == mini){
	            mini++;
	            h--;
	            fh = 1;
	        }
	        else if(a[h] == maxi){
	            maxi--;
	            h--;
	            fh = 1;
	        }
	        else{
	            fh = 0;
	        }
	        if(fl == 0 && fh == 0){
	            break;
	        }
	    }
	    if(l>=h){
	        cout<<-1<<"
";
	    }
	    else {
	        cout<<l+1<<" "<<h+1<<"
";
	    }
	}
}