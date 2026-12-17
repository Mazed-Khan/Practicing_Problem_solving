#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        int point = 0;
        bool ok = false;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                point++;
            }
            else {
                point--;
            }
            if (point == 0 && i != n - 1) {
                ok = true;
                break;
            }
        }
        if (ok) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
    return 0;
}