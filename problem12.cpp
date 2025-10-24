#include <iostream>
#include <cmath>
using namespace std;

int nCr(int n, int r) {
    if (r == 0 || r == n) {
        return 1;
    }
    if (r == 1) {
        return n;
    }
    return nCr(n - 1, r - 1) + nCr(n - 1, r);
}

int main() {
    cout << "Input: 5 2 -> Output: " << nCr(5, 2) << endl;
    cout << "Input: 6 3 -> Output: " << nCr(6, 3) << endl;

    return 0;
}
