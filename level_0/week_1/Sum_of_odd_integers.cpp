#include <iostream>

using namespace std;
int main()
{
    long long t,n,k;
    cin>>t;
    for(long long i=1;i<=t;i++){
        cin>>n>>k;
        if (n >= k * k && (n % 2 == k % 2)) {
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
}