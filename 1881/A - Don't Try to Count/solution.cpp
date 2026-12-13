#include <iostream>
#include <string>
using namespace std;
 
int main()
{
    int test;
    cin >> test;
 
    for(int j = 1; j <= test; ++j){
        int n, m;
        cin >> n >> m;
 
        string s1;
        cin >> s1;
 
        string s2;
        cin >> s2;
        int i = 1;
        int count = 0;
 
        while(i <= 5){
            if(s1.find(s2) != string::npos){
                break;  
            }
            else{
                s1 = s1 + s1;
                count++;
                ++i;
            }
        }
 
        if(s1.find(s2) == string::npos){
            cout << -1 << endl;
        }
        else{
            cout << count << endl;
        }
    }
 
    return 0;
}