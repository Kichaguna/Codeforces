// * https://codeforces.com/problemset/problem/469/A
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, x, y, t;
    cin >> n >> x;
    int l[n];
    for (int i = 0; i < n; i++)
    {
        l[i] = 0;
    }
    for (int i = 0; i < x; i++)
    {
        cin >> t;
        for (int j = 0; j < n; j++)
        {
            if (t == j + 1)
            {
                l[j] = 1;
            }
        }
    }
    cin >> y;
    for (int i = 0; i < y; i++)
    {
        cin >> t;
        for (int j = 0; j < n; j++)
        {
            if (t == j + 1)
            {
                l[j] = 1;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (l[i] == 0)
        {
            cout << "Oh, my keyboard!";
            return 0;
        }
    }
    cout << "I become the guy.";
}