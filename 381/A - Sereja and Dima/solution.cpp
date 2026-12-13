#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<=n-1;++i){
        cin>>a[i];
    }
    int p1 = 0;
    int s = 0;
    int d = 0;
    int p2 = n-1;
    int flag = 0;
    while(p1<= p2){
        if(a[p1] > a[p2]){
            if(flag == 0){
                s+=a[p1];
                flag = 1;
            }
            else{
                d+=a[p1];
                flag = 0;
            }
            p1++;
        }
        else{
            if(flag == 0){
                s+=a[p2];
                flag = 1;
            }
            else{
                d+=a[p2];
                flag = 0;
            }
            p2--;
        }
    }
    cout<<s<<" "<<d;
    return 0;
}