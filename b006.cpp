#include <iostream>
#include <sstream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    int n;

    while (getline(cin, s)) {
        stringstream ss(s);
        vector<int> a;
        long long sum = 0;

        while (ss >> n)
            a.push_back(n);

        if (!a.empty() && a[0] == -9999)
            break;

        sort(a.rbegin(), a.rend());

        for (int i = 0; i < a.size(); i += 2)
            sum += a[i];

        cout << sum << endl;
    }
    return 0;
}
