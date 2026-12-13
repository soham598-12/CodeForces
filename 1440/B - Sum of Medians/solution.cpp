#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        int count = 0;
        vector <long> a(n*k);
        int m = a.size();
        for(int i=0;i<=m-1;++i){
            cin>>a[i];
        }
        int i;
        long long sum = 0;
        for(i=m-(n/2+1);i>=0;i=i-(n/2+1)){
            if(count == k){
                break;
            }
            sum += a[i];
            count++;
        }
        cout<<sum<<"
";
    }
 
    return 0;
}