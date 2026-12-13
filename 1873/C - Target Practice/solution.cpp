#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
    int test;
    cin>>test;
    for(int z=1; z<=test; z++){
        vector<string> v;
        for(int i=0; i<10; i++){
            string s;
            cin>>s;
            v.push_back(s);
        }
        int count = 0;
        for(int i=0; i<=9; i++){
            for(int j=0; j<=9; j++){
                if( (i==0) || (i==9) || (j==0) || (j==9) ){
                    if (v[i][j]=='X'){
                        count++;
                    }
                }
                else if ( (i==1) || (i==8) || (j==1) || (j==8) ){
                    if (v[i][j]=='X'){
                        count += 2;
                    }
                }
                else if ( (i==2) || (i==7) || (j==2) || (j==7) ){
                    if (v[i][j]=='X'){
                        count += 3;
                    }
                }
                else if ( (i==3) || (i==6) || (j==3) || (j==6) ){
                    if (v[i][j]=='X'){
                        count += 4;
                    }
                }
                else if ( (i==4) || (i==5) || (j==4) || (j==5) ){
                    if (v[i][j]=='X'){
                        count += 5;
                    }
                }
            }
        }
        cout<<count<<"
";
    }
 
    return 0;
}