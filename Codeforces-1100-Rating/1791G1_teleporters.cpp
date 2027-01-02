#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, c;
        cin >> n >> c;

        vector<int> cost(n);
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            cost[i] = a + i + 1;
        }

        sort(cost.begin(), cost.end());

        int count = 0;
        for (int i = 0; i < n; i++) {
            if (c >= cost[i]) {
                c -= cost[i];
                count++;
            } else {
                break;
            }
        }

        cout << count << endl;
    }

    return 0;
}