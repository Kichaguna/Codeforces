// * https://codeforces.com/problemset/problem/4/C
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<string> name;
    vector<int> num;
    int n, check = 0;
    string x;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        for (int j = 0; j < name.size(); j++)
        {
            if (name[j] == x)
            {
                num[j]++;
                cout << x << num[j] << endl;
                check = 1;
                break;
            }
        }
        if (check == 0)
        {
            cout << "OK" << endl;
            name.push_back(x);
            num.push_back(0);
        }
        check = 0;
    }
}