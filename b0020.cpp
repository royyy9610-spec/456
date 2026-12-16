#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double h, w, bmi;

    while (cin >> h >> w) {
        h /= 100;
        bmi = w/(h*h);

        cout << fixed << setprecision(1)
             << bmi << " ";

        if (bmi < 18.5)
            cout << "體重過輕";
        else if (bmi < 24)
            cout << "正常範圍";
        else if (bmi < 27)
            cout << "異常範圍:過重";
        else if (bmi < 30)
            cout << "異常範圍:輕度肥胖";
        else if (bmi < 35)
            cout << "異常範圍:中度肥胖";
        else
            cout << "異常範圍:重度肥胖";

        cout << endl;
    }
    return 0;
}
