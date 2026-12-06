#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == 1) count++;
    }
    cout << count << endl;

    for (int i = 1; i < n; i++) {
        if (a[i] == 1) cout << a[i - 1] << " ";
    }
    cout << a[n - 1] << endl;
    return 0;
}