#include <iostream>
#include <limits.h>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
        int n,k;
        cin>>n>>k;
        vector <int> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        if(k==1){
            int mp = 0;
            int mink = INT_MAX;
            for(int i=0;i<=n-1;++i){
                if(mink > a[i]){
                    mink = a[i];
                    mp = i;
                }
            }
            cout<<mp+1;
            return 0 ;
        }
        int ans = INT_MAX;
        long long sum = 0;
        for(int i=0;i<=k-1;++i){
            sum += a[i];
        }
        if(sum<ans){
            ans = sum;
        }
        int z = 1;
        int y = k;
        int pos = 0;
        while(y < n){
            sum = sum - a[z-1] + a[y];
            if(sum < ans){
                ans = sum;
                pos = z;
            }
            z++;
            y++;
        }
        if(n==1 || n==2){
            cout<<"1";
        }
        else if(pos == 0){
            cout<<"1";
        }
        else{
            cout<<pos+1;
        }
    return 0;
}