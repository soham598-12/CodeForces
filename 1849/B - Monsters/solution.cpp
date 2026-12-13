#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, k;
        cin>>n>>k;
        vector <int> a(n);
        vector <int> ans;
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
            a[i] = a[i]%k;
        }
        for(int i=0;i<=n-1;++i){
            if(a[i] == 0){
                ans.push_back(i+1);
            }
        }
         priority_queue<pair<int, int>> pq;
        for(int i=0;i<=n-1;++i){
            if(a[i] != 0){
                pq.push({a[i],-(i+1)});
            }
        }
        while(!pq.empty()){
            int ind = -pq.top().second;
            pq.pop();
            ans.push_back(ind);
        }
        for(int i=0;i<=n-1;++i){
            cout<<ans[i]<<" ";
        }
        cout<<"
";
    }
}