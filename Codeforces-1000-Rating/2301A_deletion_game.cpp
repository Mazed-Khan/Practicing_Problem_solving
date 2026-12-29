#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            bool found = false;
            for (int j = 0; j < i; j++)
            {
                for (int k = j; k < i; k++) 
                {
                    if (a[j] + a[k] == a[i])
                    {
                        found = true;
                    }
                }
            }
            if (found)
            {
                cnt++;
            }
        }
        cout << cnt << endl;
    }
    return 0;
}