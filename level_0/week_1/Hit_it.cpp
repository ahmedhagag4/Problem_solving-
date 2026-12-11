#include <iostream>
#include <cmath>

using namespace std;
int main()
{
    long long xr,yr,xw,yw;
    long double dr,dw;
    cin>>xr>>yr>>xw>>yw;
    dr=sqrt(pow(xr,2)+pow(yr,2));
    dw=sqrt(pow(xw,2)+pow(yw,2));
    if(dr<dw){
        cout<<"Russo"<<endl;
    }else if(dr>dw){
        cout<<"Wil"<<endl;
    }else{
        cout<<"Empate"<<endl;
    }
}