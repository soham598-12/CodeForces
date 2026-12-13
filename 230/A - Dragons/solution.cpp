#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int s,n;
    cin>>s>>n;
    vector <pair<int,int>> d(n);
    for(int i=0;i<=n-1;++i){
        cin>>d[i].first;
        cin>>d[i].second;
    }
    sort(d.begin(),d.end());
    for(int i=0;i<=n-1;++i){
        if(s > d[i].first){
            s = s+d[i].second;
        }
        else{
            cout<<"NO";
            return 0;
        }
    }
    cout<<"YES";
    return 0;
}