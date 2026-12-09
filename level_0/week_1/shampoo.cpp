#include <iostream>

using namespace std;

int main()
{
    long long V,A,B,C;
    cin >> V >> A >> B >> C;
    while(V > 0){
        V=V-A;
        if(V > 0){
            V=V-B;
            if(V > 0){
                V=V-C;
            }else if(V == 0){
                cout<<"T";
                return 0;
            }else{
                cout<<"M";
                return 0;
            }
        }else if(V == 0){
            cout<<"M";
            return 0;
        }else{
            cout<<"F";
            return 0;
        }
    }if(V == 0){
        cout<<"F";
    }else{
        cout<<"T";
    }
}