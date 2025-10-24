#include <iostream>
using namespace std;
int maxDig(int n) {
    if (n == 0) {
        return 0;
    }
    int dig =  n%10;
    int maxALL = maxDig(n/10);
    if (dig > maxALL) {
        return dig;
    }else {
        return maxALL;
    }
}
int main() {
    int n;
    cin >> n;
    cout << maxDig(n) << endl;
    return 0;
}