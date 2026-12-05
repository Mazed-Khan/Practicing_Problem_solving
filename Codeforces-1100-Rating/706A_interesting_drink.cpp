#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end());

    int q;
    cin >> q;
    while (q--) {
        int m;
        cin >> m;

        int lo = 0, hi = n;
        while (lo < hi) {
            int mid = (lo + hi) / 2;
            if (a[mid] <= m) lo = mid + 1;
            else hi = mid;
        }
        cout << lo << endl;
    }
    return 0;
}