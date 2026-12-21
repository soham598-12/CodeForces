#include <bits/stdc++.h>
using namespace std;
int main(){
    long long n,k,x;
    cin>>n>>k>>x;
    vector<long long> a(n);
 
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
 
    int c = 0;
    sort(a.begin(),a.end());
 
    vector<long long> diff;
 
    for(int i=1;i<=n-1;++i){
        diff.push_back(a[i]-a[i-1]);
    }
 
    sort(diff.begin(),diff.end());
 
    for(int i=0;i<diff.size();++i){
        if(diff[i] > x){
            if((diff[i]-1)/x <= k && k!=0){
                k -= (diff[i]-1)/x;
            }
            else{
                c++;
            }
        }
    }
 
    cout<<c+1<<"
";
}