#include <iostream>
using namespace std;

// 使用引用参数求最大公约数和最小公倍数
void calculateGCDandLCM(int a, int b, int& gcd, int& lcm) {
  
    if (a == 0 && b == 0) {
        gcd = 0;
        lcm = 0;
        return;
    }
    if (a == 0) {
        gcd = b;
        lcm = 0;
        return;
    }
    if (b == 0) {
        gcd = a;
        lcm = 0;
        return;
    }

   
    int originalA = a;
    int originalB = b;

 
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    gcd = a; 

  
    lcm = (originalA / gcd) * originalB;
}

int main() {
    int num1, num2;
    int gcd, lcm;

    cout << "请输入第一个整数: ";
    while (!(cin >> num1)) {
        cout << "输入错误，请重新输入整数: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    cout << "请输入第二个整数: ";
    while (!(cin >> num2)) {
        cout << "输入错误，请重新输入整数: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    calculateGCDandLCM(num1, num2, gcd, lcm);

 
    cout << "\n计算结果:" << endl;
    cout << "数字1: " << num1 << endl;
    cout << "数字2: " << num2 << endl;
    cout << "最大公约数 (GCD): " << gcd << endl;
    cout << "最小公倍数 (LCM): " << lcm << endl;

    return 0;
}
