#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string a[12] = {
        "猴","雞","狗","豬",
        "鼠","牛","虎","兔",
        "龍","蛇","馬","羊"
    };

    while (cin >> n)
        cout << a[n%12] << endl;

    return 0;
}
