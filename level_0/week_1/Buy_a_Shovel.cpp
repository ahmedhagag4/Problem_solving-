#include <iostream>

using namespace std;
//branch
int main()
{
    long long k,r,n=1,holder;
    cin>>k>>r;
    holder = k;
    while(holder%10 !=0 && holder%10 !=r ){
        holder+=k;
        n++;
    }
    cout<<n;
}