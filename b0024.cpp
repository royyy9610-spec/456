#include <iostream>
using namespace std;

int main(){
    int n,max,min;

    cin>>n;
    max=min=n;

    while(cin>>n){
        if(n>max)
            max=n;

        if(n<min)
            min=n;
    }

    cout<<"max="<<max<<endl;
    cout<<"min="<<min<<endl;

    return 0;
}
