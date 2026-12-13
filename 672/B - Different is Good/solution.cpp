#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    unordered_map <char,int> um;
    for(int i=0;i<=s.size()-1;++i){
        um[s[i]]++;
    }
    if(n>26){
        cout<<-1;
        return 0;
    }
    int count = 0; 
    for(int i=0;i<=n-1;++i){
        if(um[s[i]] > 1){
            count = count + (um[s[i]]-1);
        }
        um[s[i]] = -1;
    }
    cout<<count;
    return 0;
}