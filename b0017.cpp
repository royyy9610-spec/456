#include <iostream>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        for (int i = n-1; i >= 2; i--) {
            bool a = true;

            for (int j = 2; j <= i/j; j++) {
                if (i%j == 0) {
                    a = false;
                    break;
                }
            }

            if (a) {
                cout << i << endl;
                break;
            }
        }
    }
    return 0;
}
