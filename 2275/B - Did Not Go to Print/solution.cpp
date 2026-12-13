#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while(t--){
        int n;
        cin >> n;
 
        string s;
        cin >> s;
 
        vector<int> res;
        stack<int> st;
 
        for(int i = 0; i < n; ++i){
            if(s[i] == '1'){
                st.push(i + 1);
            }
            else if(s[i] == '2'){
                if(!st.empty()){
                    st.pop();
                    res.push_back(i+1);
                }
            }
        }
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
 
        sort(res.begin(), res.end());
 
        cout << res.size() << "
";
 
        for(int x : res){
            cout << x << " ";
        }
 
        cout << "
";
    }
 
    return 0;
}