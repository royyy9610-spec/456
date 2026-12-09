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
            cout << "A" << endl;
        else
            cout << "B" << endl;
    }
    return 0;
}
