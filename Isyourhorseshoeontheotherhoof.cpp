// * https://codeforces.com/problemset/problem/228/A
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x, n = 0;
    vector<int> c = {0, 0, 0, 0};
    for (int i = 0; i < 4; i++)
    {
        cin >> x;
        for (int j = 0; j < 4; j++)
        {
            if (x == c[j])
            {
                n++;
                break;
            }
            else if (j == 3)
            {
                c[i] = x;
            }
        }
    }
    cout << n;
}