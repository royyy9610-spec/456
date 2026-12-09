#include <iostream>
#include <vector>
using namespace std;

int main() {
    string s;
    int n;
    cin >> s;

    vector<bool> a(s.size(), false);

    while (cin >> n) {
        if (n >= 1 && n <= s.size())
            a[n - 1] = true;
    }

    for (int i = 0; i < s.size(); i++) {
        if (a[i] == false)
            cout << s[i];
    }

    cout << endl;
    return 0;
}
