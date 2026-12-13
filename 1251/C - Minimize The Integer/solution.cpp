#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        string nu;
        cin>>nu;
        string ev;
        string odd;
        for(int i=0;i<=nu.size()-1;++i){
            if((nu[i] - '0') % 2 == 0)
                ev += nu[i];
            else
                odd += nu[i];
        }
        int n = ev.size();
        int m = odd.size();
        int p1 = 0;
        int p2 = 0;
        int ans = 0;
        string res = "";
        while(p1 < n && p2 < m){
            if(ev[p1] > odd[p2]){
                res += odd[p2];
                p2++;
            }
            else{
                res += ev[p1];
                p1++;
            }
        }
        if(p1 == n){
            for(int i=p2;i<=m-1;++i){
                res += odd[i];
            }
        }
        else if(p2 == m){
            for(int i=p1;i<=n-1;++i){
                res += ev[i];
            }
        }
        cout<<res<<"
";
    }
    return 0;
}