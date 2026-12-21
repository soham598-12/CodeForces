    #include <bits/stdc++.h>
    using namespace std;
    
    int main() {
    	int t;
    	cin>>t;
    	while(t--){
    	   int x,k;
    	   cin>>x>>k;
    	   long long mini = 0;
    	   long long maxi = 0;
    	   if(k%2 == 0){
    	       mini = (k/2)+2*(k/2);
    	       maxi = (k/2)*2 + 3*(k/2);
    	   }
    	   else{
    	       mini = ((k/2)+1)+2*(k/2);
    	       maxi = ((k/2)+1)*3 + 2*(k/2);
    	   }
    	   if(x>=mini && x<=maxi){
    	       cout<<"YES"<<"
";
    	   }
    	   else{
    	       cout<<"NO"<<"
";
    	   }
    	}
    }