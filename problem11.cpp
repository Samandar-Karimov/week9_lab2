#include <iostream>
using namespace std;

bool isPrimeHelper(int n, int divisor) {
    if (n <= 2) {
        return (n == 2);
    }
    if (n % divisor == 0) {
        return false;
    }
    if (divisor * divisor > n) {
        return true;
    }
    return isPrimeHelper(n, divisor + 1);
}

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    return isPrimeHelper(n, 2);
}

int main() {
    cout << "Input: 13 -> Output: " << (isPrime(13) ? "true" : "false") << endl;
    cout << "Input: 15 -> Output: " << (isPrime(15) ? "true" : "false") << endl;

    return 0;
}
