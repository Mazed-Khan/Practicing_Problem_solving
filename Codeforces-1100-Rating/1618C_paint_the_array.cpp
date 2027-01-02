#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        long long g1 = 0, g2 = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (i % 2 == 0) {
                g1 = gcd(g1, a[i]);
            } else {
                g2 = gcd(g2, a[i]);
            }
        }

        bool ok1 = true, ok2 = true;
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                if (a[i] % g2 == 0) {
                    ok2 = false;
                }
            } else {
                if (a[i] % g1 == 0) {
                    ok1 = false;
                }
            }
        }

        if (ok1) {
            cout << g1 << endl;
        } else if (ok2) {
            cout << g2 << endl;
        } else {
            cout << 0 << endl;
        }
    }
    return 0;
}