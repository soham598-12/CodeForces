#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while(t--){
        int n,k;
        cin >> n >> k;
 
        if(n > k || k > 2*n-1){
            cout << -1 << "
";
            continue;
        }
 
        int d = k-n;
 
        vector<vector<int>> arr(n, vector<int>(n, 0));
 
        int c = 1;
 
        for(int i=0; i<=d; ++i){
            arr[0][i] = c++; 
        }
 
        for(int i=1; i<n; ++i){
            arr[i][i] = c++;
        }
 
        int cou = c;
 
        for(int i=0; i<n; ++i){
            for(int j=0; j<n; ++j){
                if(arr[i][j] == 0){
                    arr[i][j] = cou++;
                }
            }
        }
 
        for(int i=0; i<n; ++i){
            for(int j=0; j<n; ++j){
                cout << arr[i][j] << " ";
            }
            cout << "
";
        }
    }
 
    return 0;
}