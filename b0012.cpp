#include <iostream>
using namespace std;

int main() {
    int a, b;

    while (cin >> a >> b) {
        int n = 0;

        for (long long i = 1; i*i <= b; i++) {
            if (i*i >= a)
                n++;
        }
        cout << n << endl;
    }
    return 0;
}
