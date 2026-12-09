#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n, a = 0, b = 0;
    int max = INT_MIN, min = INT_MAX;

    while (cin >> n && n != -9999) {
        if (n > max)
            max = n;
        if (n < min)
            min = n;
        if (n >= 0)
            a++;
        else
            b++;
    }

    cout << max << "," << min << ","
         << a << "," << b << endl;
    return 0;
}
