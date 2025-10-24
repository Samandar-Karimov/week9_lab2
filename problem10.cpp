#include <iostream>
using namespace std;

void decimalToBinary(int n) {
    if (n == 0) {
        return;
    }
    decimalToBinary(n / 2);
    cout << n % 2;
}

void printBinary(int n) {
    if (n == 0) {
        cout << "0";
    } else {
        decimalToBinary(n);
    }
    cout << endl;
}

int main() {
    cout << "Input: 10 -> Output: ";
    printBinary(10);

    cout << "Input: 4 -> Output: ";
    printBinary(4);

    return 0;
}
