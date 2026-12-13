#include <bits/stdc++.h>
using namespace std;
 
bool ispos(int v,int n,int k){
    long long sum = 0;
    while(v>0){
        sum += v;
        if(sum >= n){
            return true;
        }
        v/=k;
    }
    return false;
}
 
int main()
{
    int n,k;
    cin>>n>>k;
    int l = 0;
    int h = n;
    int ans = 0;
    while(l<=h){
        int mid = l + (h-l)/2;
        if(ispos(mid,n,k)){
            ans = mid;
            h = mid-1;
        }
        else{
            l = mid+1;
        }
    }
    cout<<ans<<"
";
    return 0;
}