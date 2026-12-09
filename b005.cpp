#include <iostream>
using namespace std;

int main() {
    int a[10], n = 0, max = 0;

    while (n < 10 && cin >> a[n]) {
        if (a[n] > max)
            max = a[n];
        n++;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < max - a[i]; j++)
            cout << " ";

        for (int j = 0; j < a[i]; j++)
            cout << "*";

        cout << endl;
    }
    return 0;
}
