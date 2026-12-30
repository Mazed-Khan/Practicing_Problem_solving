#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    long long sumA = 0, sumB = 0, sumC = 0, x;

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        sumA += x;
    }

    for (int i = 0; i < n - 1; i++)
    {
        cin >> x;
        sumB += x;
    }

    for (int i = 0; i < n - 2; i++)
    {
        cin >> x;
        sumC += x;
    }

    cout << sumA - sumB << endl;
    cout << sumB - sumC << endl;

    return 0;
}