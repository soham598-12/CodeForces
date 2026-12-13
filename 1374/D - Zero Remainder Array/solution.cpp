#include <bits/stdc++.h>
#define ll long long
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
      ll n,k;
      cin>>n>>k;
      vector<ll> a(n);
      for(int i=0;i<=n-1;++i){
          cin>>a[i];
      }
      unordered_map <ll,ll> um;
    //   int z = 0;
      for(int i=0;i<=n-1;++i){
        //   if(a[i]%k ==0){
        //       z++;
        //   }
          if(a[i]%k == 0 ) continue;
          um[k-a[i]%k]++;
      }
      if(um.empty()){
          cout<<0<<"
";
          continue;
      }
      ll c = INT_MIN;
      ll save = INT_MIN;
      ll ans = 0;
      for(auto x: um){
          if(c<x.second || x.second==c && x.first>save){
              c = x.second;
              save = x.first;
          }
      }
        ans += (c-1)*k;
        ans += save+1;
        cout<<ans<<"
";
    }
 
    return 0;
}