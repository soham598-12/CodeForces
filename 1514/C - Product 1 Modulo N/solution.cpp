#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> v;
    long long p = 1;
    for(int i=1;i<=n-1;++i){
        if(gcd(i,n) == 1){
            v.push_back(i);
            p = (p*i)%n;
        }
    }
    if(p == 1){
        cout<<v.size()<<"
";
        for(int i=0;i<v.size();++i){
            cout<<v[i]<<" ";
        }
    }
    else{
        cout<<v.size()-1<<"
";
        for(int i=0;i<v.size()-1;++i){
            cout<<v[i]<<" ";
        }
    }
    cout<<"
";
}