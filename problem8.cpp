#include <iostream>
using namespace std;

int sumEven(int n) {
    if (n <= 1) return 0;
    if (n % 2 == 0) return n + sumEven(n - 2);
    return sumEven(n - 1);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Sum of even numbers from 1 to " << n << " is: " << sumEven(n) << endl;
    return 0;
}
