#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector <long long> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        unordered_map<long long, int> um;
        um.reserve(2 * n);
        um.max_load_factor(0.7);
        
        for(int i=0;i<=n-1;++i){
            um[a[i]]++;
        }
        int maxf = -1;
        for(int i=0;i<=n-1;++i){
            maxf = max(um[a[i]],maxf);
        }
        int count = 0;
        while(maxf < n){
            count+=1;
            if(n-maxf > maxf){
                count += maxf;
            }
            else{
                count += n-maxf;
                maxf = n;
            }
            maxf *= 2;
        }
        cout<<count<<"
";
    }
 
    return 0;
}