#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();

        bool canDecrease = false;
        bool canIncrease = false;

        for (int i = 1; i + 1 < n; i++) {
            bool left  = (s[i - 1] != s[i]);
            bool right = (s[i] != s[i + 1]);
            if (left && right) canDecrease = true;
            if (!left && !right) canIncrease = true;
        }

        cout << 1 + canDecrease + canIncrease << endl;
    }
    return 0;
}