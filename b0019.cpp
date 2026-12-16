#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long a, b, c;

    while (cin >> a >> b >> c) {
        if (a > c)
            swap(a,c);
        if (b > c)
            swap(b,c);

        if (a+b <= c)
            cout << "不成立！" << endl;
        else if (a*a+b*b == c*c)
            cout << "直角三角形" << endl;
        else if (a*a+b*b > c*c)
            cout << "銳角三角形" << endl;
        else
            cout << "鈍角三角形" << endl;
    }
    return 0;
}
