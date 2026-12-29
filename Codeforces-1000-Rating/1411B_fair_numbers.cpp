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

        while (true)
        {
            long long x = n;
            bool ok = true;

            while (x > 0)
            {
                int d = x % 10;

                if (d != 0 && n % d != 0)
                {
                    ok = false;
                    break;
                }

                x /= 10;
            }

            if (ok)
            {
                cout << n << endl;
                break;
            }

            n++;
        }
    }

    return 0;
}