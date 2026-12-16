#include <iostream>
using namespace std;

int main() {
    long long a, b, c;

    while (cin >> a >> b >> c) {
        if (a+b>c && a+c>b && b+c>a)
            cout << "可以" << endl;
        else
            cout << "不可以" << endl;
    }
    return 0;
}
