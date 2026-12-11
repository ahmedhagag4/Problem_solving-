#include <iostream>
#include <cmath>

using namespace std;
int main()
{
    long long t,n,s1,s2,n2;
    cin>>t;
    for(long long i=1;i<=t;i++){
        cin>>n;
        s1=n*(n+1)*(2*n+1)/6;
        s2=pow(n*(n+1)/2,2);
        cout<<s2-s1<<endl;
    }
}