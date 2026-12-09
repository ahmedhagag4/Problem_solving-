#include <iostream>

using namespace std;
int main()
{
    string s = "codeforces";
    char c;
    long long t,flag=0;
    cin>>t;
    for(long long j =0;j<t;j++){
        cin>>c;
        for (long long i = 0; i < s.length(); i++){
            if(c == s[i]){
                flag=1;
            }
        }
        if(flag==1){
            cout<<"Yes"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
        flag=0;
    }
}