#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<pair<int, pair<int,int>>> v(n, {0, {0, 0}});
        for(int i=0;i<=n-1;++i){
            int t,l,h;
            cin>>t>>l>>h;
            v[i].first = t;
            v[i].second.first = l;
            v[i].second.second = h;
        }
        sort(v.begin(),v.end());
        pair <int,int> chec;
        chec.first = m;
        chec.second = m;
        int ini = 0;
        bool ans = true;
        
        for(int i=0;i<=n-1;++i){
            int diff = v[i].first-ini;
            int low = chec.first-diff;
            int high = chec.second+diff;
            
            low = max(v[i].second.first,low);
            high = min(v[i].second.second,high);
            if(low > high){
                ans = false;
                break;
            }
            chec.first = low;
            chec.second = high;
            ini = v[i].first;
        }
        
        if(ans == true){
            cout<<"YES"<<"
";
        }
        else{
            cout<<"NO"<<"
";
        }
    }
 
    return 0;
}