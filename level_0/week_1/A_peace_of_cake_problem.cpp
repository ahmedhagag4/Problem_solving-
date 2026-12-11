#include <iostream>

using namespace std;
int main()
{
    long long a,b,sub;
    cin>>a>>b;
    sub=a-b;
    if(sub<=0){
        cout<<"0";
    }else{
        cout<<sub;
    }
}