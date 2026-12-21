#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector <int> a(n);
        vector<int>b(m);
        priority_queue<int> ma;
        priority_queue<int> mb;
        for(int i=0;i<=n-1;++i){
            cin>>a[i];
            ma.push(a[i]);
        }
        for(int i=0;i<m;++i){
            cin>>b[i];
            mb.push(b[i]);
        }
        int turn = true;
        while(!ma.empty() && !mb.empty()){
            if(turn){
                int av = ma.top();
                int bv = mb.top();
                if(bv <= av){
                    mb.pop();
                }
                else if(bv>av){
                    mb.pop();
                    mb.push(bv-av);
                }
                turn = false;
            }
            else{
                int av = ma.top();
                int bv = mb.top();
                if(av <= bv){
                    ma.pop();
                }
                else if(av>bv){
                    ma.pop();
                    ma.push(av-bv);
                }
                turn = true;
            }
        }
        if(ma.size() > mb.size()){
            cout<<"Alice"<<"
";
        }
        else{
            cout<<"Bob"<<"
";
        }
    }
}