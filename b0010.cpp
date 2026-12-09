#include <iostream>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        bool a = true;

        if (n < 2)
            a = false;

        for (int i = 2; i <= n / i; i++) {
            if (n % i == 0) {
                a = false;
                break;
            }
        }

        if (a)
            cout << n << " 是質數" << endl;
        else
            cout << n << " 不是質數" << endl;
    }
    return 0;
}
