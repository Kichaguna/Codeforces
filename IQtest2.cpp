// * https://codeforces.com/problemset/problem/25/A
#include <bits/stdc++.h>
using namespace std;

void finddif(int (&d)[], int n, int a[])
{
    for (int i = 0; i < n - 1; i++)
    {
        d[i] = a[i + 1] - a[i];
    }
}

void where(int d[], int n, int (&p)[2])
{
    for (int i = 0; i < n - 2; i++)
    {
        if ((d[i] + d[i + 1]) / 2 == d[i + 2])
        {
            p[0] = d[i];
            p[1] = d[i + 1];
            break;
        }
        else if ((d[i] + d[i + 1]) / 2 == d[i - 1])
        {
            p[0] = d[i];
            p[1] = d[i + 1];
            break;
        }
    }
}

void num(int a[], int p[2], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] - p[0] == a[i - 1] && a[i] + p[1] == a[i + 1])
        {
            cout << i + 1;
            break;
        }
    }
}

int main()
{
    int n;
    int a[n];
    int d[n - 1];
    int p[2];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    finddif(d, n, a);
    where(d, n, p);
    num(a, p, n);
}