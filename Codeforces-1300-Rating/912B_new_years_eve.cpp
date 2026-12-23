#include <iostream>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;

    if (k == 1) {
        cout << n << endl;
    } else {
        long long x = 1;
        while (x <= n) {
            x *= 2;
        }
        cout << x - 1 << endl;
    }

    return 0;
}