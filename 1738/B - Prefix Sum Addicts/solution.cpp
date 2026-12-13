#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int _=1;_<=test;++_){
        int n, k;
        cin >> n >> k;
       vector<long long> a(k);
 
     for(int i = 0; i < k; i++){
        cin >> a[i];
      }
        vector <int> v(0);
        if(n==1){
            cout<<"YES"<<"
";
            continue;
        }
        v.push_back(a[0]);
        for(int i=1;i<=k-1;++i){
            v.push_back(a[i]-a[i-1]);
        }
        int issort = 1;
        if(v.size() == 1){
            cout<<"YES"<<"
";
            continue;
        }
        for(int i=1;i+1<v.size();++i){
            if(v[i] > v[i+1]){
               issort = 0;
                break;
            }
        }
        if(issort == 0){
           cout<<"NO"<<"
";
           continue;
        }
        
        if(v[0] > (long long)(n - k + 1) * v[1]){
            cout<<"NO"<<"
";
            continue;
        }
        else{
            cout<<"YES"<<"
";
            continue;
        }
    }
    return 0;
}