#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long n;
        cin >> n;

        long long sum = n * (n + 1) / 2;

        for (long long p = 1; p <= n; p *= 2)
        {
            sum -= 2 * p;
        }

        cout << sum << endl;
    }

    return 0;
}