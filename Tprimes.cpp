// * https://codeforces.com/problemset/problem/230/B
#include <bits/stdc++.h>
using namespace std;

int square(unsigned long long int x)
{
    unsigned long long int i = 0;
    for (i = 1; i <= x; i++)
    {
        if (i * i >= x)
        {
            return i;
        }
    }
}

void findfactor()
{
    unsigned long long int x;
    cin >> x;
    unsigned long long int s = square(x);
    if (x % s == 0 && x > 3)
    {
        for (int i = 2; i <= s; i++)
        {
            if (x % i == 0 && i != s)
            {
                cout << "NO" << endl;
                break;
            }
            else if (i == s)
            {
                cout << "YES" << endl;
            }
        }
    }
    else
    {
        cout << "NO" << endl;
    }
}

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        findfactor();
    }
}