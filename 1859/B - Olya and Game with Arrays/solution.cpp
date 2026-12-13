#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int no;
        cin>>no;
        int mini = INT_MAX;
        vector <int> sec;
        for(int j=0;j<=no-1;++j){
            int n;
            cin>>n;
            vector <int> a(n);
            for(int i=0;i<=n-1;++i){
                cin>>a[i];
            }
            sort(a.begin(),a.end());
            mini = min(mini,a[0]);
            sec.push_back(a[1]);
        }
        sort(sec.rbegin(),sec.rend());
        long long ans = mini;
        for(int i=0;i+1<sec.size();++i){
            ans += 1LL*sec[i];
        }
        cout<<ans<<"
";
    }
}