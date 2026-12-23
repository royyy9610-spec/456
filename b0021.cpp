#include <iostream>
#include <sstream>
#include <iomanip>
#include <algorithm>
using namespace std;

int main(){
    string s;
    while(getline(cin,s)){
        stringstream ss(s);
        int k,n=0;
        double a[100];

        ss>>k;
        while(ss>>a[n]){
            n++;
            if(n==100) break;
        }

        sort(a,a+n);

        if(k==1)
            reverse(a,a+n);

        for(int i=0;i<n;i++){
            if(i>0) cout<<" ";
            cout<<fixed<<setprecision(2)<<a[i];
        }
        cout<<endl;
    }
    return 0;
}
