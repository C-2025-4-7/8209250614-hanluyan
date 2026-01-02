#include <iostream>
#include <cstring>
using namespace std;

int indexOf(const char s1[], const char s2[]) {
    // 如果s1是空字符串，返回0（空字符串是任何字符串的子串）
    if (s1[0] == '\0') {
        return 0;
    }

    int len1 = strlen(s1);
    int len2 = strlen(s2);

    // 如果s1比s2长，肯定不是子串
    if (len1 > len2) {
        return -1;
    }

    // 遍历s2的所有可能起始位置
    for (int i = 0; i <= len2 - len1; i++) {
        bool isMatch = true;

        // 检查从位置i开始的子串是否与s1匹配
        for (int j = 0; j < len1; j++) {
            if (s2[i + j] != s1[j]) {
                isMatch = false;
                break;
            }
        }

        // 如果找到匹配，返回起始位置
        if (isMatch) {
            return i;
        }
    }

    // 没有找到匹配
    return -1;
}

int main() {
    const int MAX_SIZE = 100;
    char s1[MAX_SIZE];
    char s2[MAX_SIZE];

    // 输入第一个字符串
    cout << "请输入第一个字符串s1: ";
    cin.getline(s1, MAX_SIZE);

    // 输入第二个字符串
    cout << "请输入第二个字符串s2: ";
    cin.getline(s2, MAX_SIZE);

    // 调用函数检查s1是否是s2的子串
    int result = indexOf(s1, s2);

    // 输出结果
    if (result != -1) {
        cout << "s1是s2的子串，起始位置为: " << result << endl;
        cout << "匹配部分: ";
        for (int i = 0; i < strlen(s1); i++) {
            cout << s2[result + i];
        }
        cout << endl;
    }
    else {
        cout << "s1不是s2的子串" << endl;
    }

    return 0;
}
