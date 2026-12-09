#include <iostream>

using namespace std;
int main()
{
    long long t,n,k,holder;
    cin>>t;
    for(long long i=1;i<=t;i++){
        cin>>n>>k;
        holder=k;
        while(holder<n){
            holder+=k;
        }
        if(holder==n){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}