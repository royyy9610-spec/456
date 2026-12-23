#include <iostream>
#include <string>
using namespace std;

int main(){
    int q;
    char x;
    string op,num="1";

    cin>>q;

    for(int i=0;i<q;i++){
        cin>>op;

        if(op=="LS"){
            if(num!="0")
                num+="0";
        }
        else if(op=="RS"){
            if(num.size()>1)
                num.pop_back();
            else
                num="0";
        }
        else if(op=="Rp"){
            cin>>x;
            num.back()=x;
        }
    }

    cout<<num<<endl;
    return 0;
}
