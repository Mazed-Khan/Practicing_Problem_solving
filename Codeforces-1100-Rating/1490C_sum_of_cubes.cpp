#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unordered_set<long long> cubes;
    for (long long i = 1; i <= 10000; i++) {
        cubes.insert(i * i * i);
    }

    int t;
    cin >> t;
    while (t--) {
        long long x;
        cin >> x;

        bool found = false;
        for (long long a = 1; a * a * a < x; a++) {
            if (cubes.count(x - a * a * a)) {
                found = true;
                break;
            }
        }

        cout << (found ? "YES" : "NO") << endl;
    }
    return 0;
}