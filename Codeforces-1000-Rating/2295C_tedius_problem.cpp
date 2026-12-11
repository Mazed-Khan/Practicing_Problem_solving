#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        long long x;
        cin >> n >> x;

        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        string ans(n, '-');
        bool ok = true;

        long long prev = a[0];

        for (int i = 1; i < n; i++)
        {
            if (a[i] >= prev)
            {
                prev = a[i];
            }
            else
            {
                long long add = a[i] + x;
                long long mul = a[i] * x;

                long long best = LLONG_MAX;
                char op = '-';

                if (add >= prev && add < best)
                {
                    best = add;
                    op = '+';
                }
                if (mul >= prev && mul < best)
                {
                    best = mul;
                    op = '*';
                }

                if (op == '-')
                {
                    ok = false;
                    break;
                }

                ans[i] = op;
                prev = best;
            }
        }

        if (ok)
            cout << ans << endl;
        else
            cout << -1 << endl;
    }

    return 0;
}