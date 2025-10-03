// * https://codeforces.com/problemset/problem/208/A
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    int checkspace = 0;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'W' && s[i + 1] == 'U' && s[i + 2] == 'B')
        {
            i += 2;
            if (checkspace == 1)
            {
                cout << " ";
                checkspace = 0;
            }
        }
        else
        {
            cout << s[i];
            checkspace = 1;
        }
    }
}