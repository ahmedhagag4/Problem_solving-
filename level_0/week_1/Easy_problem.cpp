#include <iostream>

using namespace std;
int main()
{
    long long n,flag=0;
    cin>>n;
    for(long long i=1;i<=n;i++){
        if(i==13){
            flag=1;
        }
    }
    if(flag==1){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}