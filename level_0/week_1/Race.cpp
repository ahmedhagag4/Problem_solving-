#include <iostream>

using namespace std;
int main()
{
    long long t,a,b,c,d;
    cin>>t;
    for(long long i=1;i<=t;i++){
        cin>>a>>b>>c>>d;
        if(a<b && a<c && a<d){
            cout<<"3"<<endl;
        }else if((a<b && a<c) || (a<d && a<c) || (a<d && a<b)){
            cout<<"2"<<endl;
        }else if((a<b) || (a<d) || (a<c)){
            cout<<"1"<<endl;
        }else{
            cout<<"0"<<endl;
        }
    }
}