// * https://codeforces.com/problemset/problem/459/B
#include <bits/stdc++.h>
using namespace std;

int main()
{
    unsigned long long int n, max;
    cin >> n;
    unsigned long long int flower[n];
    unsigned long long int count[2] = {0, 0};
    for (unsigned long long int i = 0; i < n; i++)
    {
        cin >> flower[i];
    }
    sort(flower, flower + n);
    max = flower[n - 1] - flower[0];
    cout << max << " ";
    for (unsigned long long int i = n - 1; i >= 0; i--)
    {
        if (flower[i] == flower[n - 1])
        {
            count[0]++;
        }
        else
        {
            break;
        }
    }
    for (unsigned long long int i = 0; i < n; i++)
    {
        if (flower[i] == flower[0])
        {
            count[1]++;
        }
        else
        {
            break;
        }
    }
    if (count[0] == count[1] && count[0] == n)
    {
        cout << (count[0] / 2) * (count[0] / 2);
        return 0;
    }
    cout << count[0] * count[1];
}