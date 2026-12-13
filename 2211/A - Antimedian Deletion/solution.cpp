#include <iostream>
#include<vector>
using namespace std;
int main()
{
    int test;
    cin>>test;
    for(int j=1;j<=test;++j){
        int n;
        cin>>n;
        vector <int> a(n);
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
        }
        if(n==1){
            cout<<"1";
        }
        else{
             for(int i=0;i<=n-1;++i){
            cout<<"2"<<" ";
        }
        }
        cout<<"
";
    }
 
    return 0;
}