#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int c1 = 0;
        int c0 = 0;
        vector <int> v1,v0;
        for(int i=0;i<=n-1;++i){
            if(s[i] == '1'){
                c1++;
                v1.push_back(i);
            }
        }
        for(int i=n-1;i>=0;--i){
            if(s[i] == '0'){
                c0++;
                v0.push_back(i);
            }
        }
        if(c1 == 0 || c0 == 0){
            cout<<0<<"
";
            continue;
        }
        vector <int> ans;
        for(int i=0;i<=v1.size()-1;++i){
            if(v1[i]<n-c1){
                ans.push_back(v1[i]);
            }
        }
        for(int i=0;i<=v0.size()-1;++i){
            if(v0[i] > c0-1){
                ans.push_back(v0[i]);
            }
        }
        sort(ans.begin(),ans.end());
        if(ans.size() == 0){
            cout<<0<<"
";
        }
        else{
            cout<<1<<"
";
            cout<<ans.size()<<" ";
            for(int i=0;i<=ans.size()-1;++i){
                cout<<ans[i]+1<<" ";
            }
             cout<<"
";
        }
    }
 
    return 0;
}