#include <iostream>

using namespace std;

int main()
{
    long long n,f;
    cin >> n;
    f = 0;
    for(long long i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            f = f-i;
        }else
        {
            f = f+i;
        }
    }
    cout << f << endl;
}