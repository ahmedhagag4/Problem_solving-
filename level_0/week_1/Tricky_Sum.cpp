#include <iostream>

using namespace std;
//branch
int main()
{
    long long t,n,test;
    long long nt=0;
    cin>>t;
    for(long long i=1;i<=t;i++){
        cin>>n;
        for(long long j=1;j<=n;j++){
            if(j==1){
                nt=nt-j;
            }else if(j % 2 == 0){
                test=j;
                for(long long k=1;test!=1;k++){
                    test=test/2;
                    if(test % 2 != 0)
                    break;                    
                }
                if(test == 1){
                    nt= nt-j;
                }else{
                    nt= nt+j;
                }
            }else{
                nt= nt+j;
            }
        }
        cout<<nt<<endl;
        nt = 0;
    }
}