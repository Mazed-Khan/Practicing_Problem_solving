#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int n = s.size();

        if (s[n-1] == 'L') {// A single final square can't be the longer piece, so it's impossible
            cout << -1 << endl;
        } else {
            long long k = 1;

            for (int i = n - 1; i >= 0; i--) {
                if (s[i] == 'S') {
                    k = 2 * k + 1;
                } else {
                    k = k + 1;
                }
            }

            cout << k << endl;
        }
    }

    return 0;
}