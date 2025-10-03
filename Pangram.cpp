// * https: // codeforces.com/problemset/problem/520/A
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x, low = 97, up = 65, c, check1, check2;
    string s;
    cin >> x >> s;
    int charactor[26];
    if (x < 26)
    {
        cout << "NO";
        return 0;
    }
    for (int i = 0; i < 26; i++)
    {
        charactor[i] = 0;
    }
    for (int i = 0; i < x; i++)
    {
        c = s[i];
        check1 = c - 'a';
        check2 = c - 'A';
        if (check1 >= 0)
        {
            charactor[check1] = 1;
        }
        else
        {
            charactor[check2] = 1;
        }
    }
    for (int i = 0; i < 26; i++)
    {
        if (charactor[i] == 0)
        {
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
}