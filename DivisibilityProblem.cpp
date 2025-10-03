// * https://codeforces.com/problemset/problem/1328/A
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, t = 0, c;
    int a1, a2;
    int b;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a1 >> a2;
        if (a1 > a2 && a1 % a2 != 0)
        {
            a2 *= (a1 / a2) + 1;
            t = a2 - a1;
            b = t;
            t = 0;
        }
        else if (a1 < a2 && a1 % a2 != 0)
        {
            t = a2 - a1;
            b = t;
            t = 0;
        }
        else
        {
            b = t;
        }
        cout << b << endl;
    }
}