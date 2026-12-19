#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n), b(n), d(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];
        for (int i = 0; i < n; i++) d[i] = b[i] - a[i];

        bool ok = true;
        int val = 0;
        bool started = false, ended = false;

        for (int i = 0; i < n; i++) {
            if (d[i] < 0) {
                ok = false;
                break;
            }
            if (d[i] == 0) {
                if (started) ended = true;
            } else {
                if (ended) {
                    ok = false;
                    break;
                }
                if (!started) {
                    started = true;
                    val = d[i];
                } else if (d[i] != val) {
                    ok = false;
                    break;
                }
            }
        }

        if (ok) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;
}