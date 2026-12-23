#include <iostream>
#include <string>
using namespace std;

int main(){
    string a[]={"零","壹","貳","參","肆",
                "伍","陸","柒","捌","玖"};

    string b[]={"","拾","佰","仟",
                "萬","拾","佰","仟","億"};

    string s;

    while(cin>>s){
        bool zero=false;

        for(int i=0;i<s.size();i++){
            int n=s[i]-'0';
            int p=s.size()-i-1;

            if(n!=0){
                if(zero) cout<<"零";
                cout<<a[n]<<b[p];
                zero=false;
            }
            else{
                if(p==4){
                    cout<<"萬";
                    zero=false;
                }
                else
                    zero=true;
            }
        }
        cout<<endl;
    }
    return 0;
}
