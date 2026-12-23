#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){
    double r,s;
    int n,m;

    while(cin>>r>>n>>m){
        s=0;

        for(int i=0;i<n;i++){
            s=(s+m)*(1+r/100);
        }

        cout<<fixed<<setprecision(0)
            <<floor(s)<<endl;
    }
    return 0;
}
