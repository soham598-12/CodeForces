#include <bits/stdc++.h>
using namespace std;
 
int main() {
 
    int t;
    cin>>t;
    while(t--){
       int n;
       cin>>n;
       string s;
       cin>>s;
       unordered_map <char,int> um;
       for(int i=0;i<=n-1;++i){
           um[s[i]]++;
       }
       unordered_set <char> am;
       int ans = INT_MIN;
       for(int i=0;i<=n-1;++i){
            am.insert(s[i]);
            um[s[i]]--;
            if(um[s[i]] == 0) um.erase(s[i]);
            int sz=um.size()+am.size();
           ans = max(ans,sz);
       }
       cout<<ans<<"
";
    }
}