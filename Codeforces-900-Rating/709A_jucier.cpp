#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long b, d;
    cin >> n >> b >> d;

    long long sum = 0;
    int cnt = 0;

    for (int i = 0; i < n; i++) {
        long long a;
        cin >> a;
        if (a > b) continue;
        sum += a;
        if (sum > d) {
            cnt++;
            sum = 0;
        }
    }

    cout << cnt << endl;
    return 0;
}