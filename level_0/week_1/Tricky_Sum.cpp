#include <iostream>

using namespace std;
//branch
int main()
{
    long long t,n;
    long long sum=0;
    cin>>t;
    for(long long i=1;i<=t;i++){
        cin>>n;
        sum=n*(n+1)/2;
        for(long long p=1;p<=n;p*=2){
            sum-=p*2;
        }
        cout<<sum<<endl;
        sum = 0;
    }

}