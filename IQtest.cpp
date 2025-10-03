// * https://codeforces.com/problemset/problem/25/A
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, cn = 0, c1 = 0, x;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int p[n - 1];
    int c[n - 1][2];
    for (int i = 0; i < n - 1; i++)
    {
        p[i] = a[i + 1] - a[i];
        c[i][1] = 0;
        if (i == 0)
        {
            c[cn][0] = p[i];
            c[cn][1]++;
            cn++;
        }
        else
        {
            for (int j = 0; j < cn; j++)
            {
                if (c[j][0] == p[i])
                {
                    c1 = 1;
                    c[j][1]++;
                    break;
                }
            }
            if (c1 == 0)
            {
                c[cn][0] = p[i];
                c[cn][1]++;
                cn++;
            }
            c1 = 0;
        }
    }
    for (int i = 0; i < cn - 1; i++)
    {
        if (c[i][0] != c[i + 1][0] && c[i + 1][0] != c[i + 2][0] && n <= 4)
        {
            x = c[i + 1][0];
            for (int i = 0; i < n - 1; i++)
            {
                if (p[i] == x)
                {
                    cout << i + 1;
                    return 0;
                }
            }
        }
        else if ()
    }
}