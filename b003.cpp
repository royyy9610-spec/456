#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    string line;
    
    // 持續讀取每一列，直到輸入結束或遇到 -9999
    while (getline(cin, line)) {
        // 如果這一列剛好是 -9999，就停止
        if (line.find("-9999") != string::npos) {
            // 這裡可以根據題目嚴格判定，若整行只有 -9999 則跳出
            if (line.find("-9999") == 0 && line.length() == 5) {
                break;
            }
        }
        
        stringstream ss(line);
        vector<int> nums;
        int num;
        
        // 將該行的數字讀入 vector 中
        while (ss >> num) {
            // 如果讀到 -9999，根據題目「-9999 那一列不處理」來終止程式
            if (num == -9999) {
                return 0;
            }
            nums.push_back(num);
        }
        
        // 如果這一行沒有數字（空白行），則跳過
        if (nums.empty()) {
            continue;
        }
        
        // 反轉該列的數字
        for (int i = nums.size() - 1; i >= 0; i--) {
            cout << nums[i];
            if (i > 0) {
                cout << " ";
            }
        }
        cout << "\n";
    }
    
    return 0;
}
