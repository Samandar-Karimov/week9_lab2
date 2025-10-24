#include <iostream>
#include <cmath>
using namespace std;

int countDigits(int num) {
    num = abs(num);
    if (num < 10) return 1;
    return 1 + countDigits(num / 10);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Number of digits: " << countDigits(num) << endl;
    return 0;
}