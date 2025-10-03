// * https://codeforces.com/problemset/problem/61/A
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string x, y;
    cin >> x >> y;
    for (int i = 0; i < x.size(); i++)
    {
        if (x[i] - '0' == 1 && y[i] - '0' == 1 || x[i] - '0' == 0 && y[i] - '0' == 0)
        {
            cout << 0;
        }
        else
        {
            cout << 1;
        }
    }
}