#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    while (cin >> s) {
        cout << stoi(s.substr(1,2),0,16) << " "
             << stoi(s.substr(3,2),0,16) << " "
             << stoi(s.substr(5,2),0,16) << endl;
    }
    return 0;
}
