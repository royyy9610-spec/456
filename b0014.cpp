#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double n;

    while (cin >> n) {
        double sum = n, max = n, min = n;

        for (int i = 1; i < 7; i++) {
            cin >> n;
            sum += n;

            if (n > max)
                max = n;
            if (n < min)
                min = n;
        }

        cout << fixed << setprecision(1)
             << sum-max-min << endl;
    }
    return 0;
}
