#include <iostream>

using namespace std;
int main()
{
    long long L,R,sum=0;
    cin>>L>>R;
    for(L;L<=R;L++){
        sum+=L;
    }
    cout<<sum<<endl;
}