#include <bits/stdc++.h>
using namespace std;
 
int cal(int i,int n,int sum,int l,int r,int x,
        vector<int>&arr,int c,int mx,int mn){
    if(i==n){
        if(c>=2 && sum>=l && sum<=r && mx-mn>=x){
            return 1;
        }
        return 0;
    }
    int a1 = cal(i+1,n,sum+arr[i],l,r,x,arr,
                 c+1,max(arr[i],mx),min(arr[i],mn));
    int a2 = cal(i+1,n,sum,l,r,x,arr,c,mx,mn);
    return a1+a2;
}
 
int main(){
    int n,l,r,x;
    cin>>n>>l>>r>>x;
 
    vector<int> a(n);
 
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
 
    int ans = cal(0,n,0,l,r,x,a,0,INT_MIN,INT_MAX);
 
    cout<<ans<<"
";
 
    return 0;
}