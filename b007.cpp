#include <iostream>
using namespace std;

int main() {
    int n, a, b, t;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> a >> b >> t;

        if (a == b)
            cout << "DRAW" << endl;
        else if ((t == 1 && a > b) ||
                 (t == -1 && a < b))
            cout << "A WIN" << endl;
        else
            cout << "B WIN" << endl;
    }
    return 0;
}
