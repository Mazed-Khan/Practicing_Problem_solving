#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int ans = INT_MIN;

        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;

            if (i == 0 || i == n - 1) {
                ans = max(ans, a - 1);
            } else {
                ans = max(ans, a - 2);
            }
        }

        cout << ans << endl;
    }

    return 0;
}