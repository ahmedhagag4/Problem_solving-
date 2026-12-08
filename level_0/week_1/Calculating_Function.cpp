#include <iostream>

using namespace std;

int main()
{
    long long n,f;
    cin >> n;
    f = 0;
        if(n % 2 != 0)
        {
            f = -(n + 1) / 2;
        }else
        {
            f = n / 2;
        }

    cout << f << endl;
}