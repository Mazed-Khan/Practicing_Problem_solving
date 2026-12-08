#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> freq(24 * 60, 0);
    int ans = 0;

    for (int i = 0; i < n; i++) {
        int h, m;
        char colon;
        cin >> h >> colon >> m;
        int t = h * 60 + m;
        freq[t]++;
        ans = max(ans, freq[t]);
    }

    cout << ans << endl;
    return 0;
}