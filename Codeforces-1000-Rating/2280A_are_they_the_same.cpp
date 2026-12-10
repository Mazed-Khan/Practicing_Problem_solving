#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> b[i];
        }

        int diffPar = 1 - (k % 2);   
        int cntA = 0, cntB = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] % 2 == diffPar) {
                cntA++;
            }
        }
        for (int i = 0; i < n; i++) {
            if (b[i] % 2 == diffPar) {
                cntB++;
            }
        }

        if (cntB <= cntA) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}