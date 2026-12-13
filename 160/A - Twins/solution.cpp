#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    vector <int> a(n);
    long sum = 0;
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
        sum += a[i];
    }
    long suma = 0;
    int count = 0;
    sort(a.rbegin(),a.rend());
    for(int i=0;i<=n-1;++i){
        suma+=a[i];
        count++;
        if(suma > (sum-suma)){
            break;
        }
    }
    cout<<count;
    return 0;
}