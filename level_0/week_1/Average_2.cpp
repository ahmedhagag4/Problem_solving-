#include <iostream>
#include <iomanip>


using namespace std;

int main()
{
    long double n1, n2, n3;
    cin >> n1 >> n2 >> n3;
    cout << "MEDIA = "<< fixed << setprecision(1) << ((n1*2) + (n2*3) + (n3*5)) / 10 << endl;
}