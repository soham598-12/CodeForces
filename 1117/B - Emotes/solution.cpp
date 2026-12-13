#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
    int n;
    long long m,k;
    cin>>n>>m>>k;
    vector <long long> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int frem = 0;
    long long grepe = 0;
    long long jos = a[n-1];
    for(int i=n-1;i>=0;--i){
        if(jos != a[i]){
            grepe = a[i];
            break;
        }
        frem++;
    }
    long long sum = 0;
    if(frem == 1){
        long long ng = m/(k+1);
        int rem =  m%(k+1);
        sum += (ng*k + rem)*jos + ng*grepe;
    }
    else{
        sum+=m*jos;
    }
    cout<<sum;
    return 0;
}