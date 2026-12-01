#include <iostream>
using namespace std;

int removeZeros(int num) {
    int withoutZeros = 0;
    int placeValue = 1;
    while (num) {
        int digit = num % 10;
        num /= 10;
        if (digit) {
            withoutZeros += digit * placeValue;
            placeValue *= 10;
        }
    }
    return withoutZeros;
}

int main() {
    int a, b, c;
    cin >> a >> b;
    c = a + b;
    a = removeZeros(a);
    b = removeZeros(b);
    c = removeZeros(c);
    if (a + b == c)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}