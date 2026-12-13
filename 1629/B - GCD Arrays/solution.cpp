#include <bits/stdc++.h>
 
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while (t--) {
        int l, r, k;
        cin>>l>>r>>k;
        if(l==r & l!=1){
            cout<<"YES"<<"
";
            continue;
        }
        if(l%2 ==0 && r%2==0){
            int pair = (r-l)/2;
            if(pair > k){
                cout<<"NO"<<"
";
            }
            else{
                cout<<"YES"<<"
";
            }
        }
        else if(l%2 != 0 && r%2 != 0){
            int pair=(r-l)/2;
            if(pair>=k){
                cout<<"NO"<<"
";
            }
            else{
                cout<<"YES"<<"
";
            }
        }
        else{
            int pair = (r-l+1)/2;
            if(pair>k){
                cout<<"NO"<<"
";
            }
            else{
                cout<<"YES"<<"
";
            }
        }
    }
 
    return 0;
}