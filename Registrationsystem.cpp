// * https://codeforces.com/problemset/problem/4/C
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, count = -1;
    string x;
    vector<string> name;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        if (i == 0)
        {
            name.push_back(x);
            cout << "OK" << endl;
        }
        else
        {
            for (int j = 0; j < name.size(); j++)
            {
                if (name[j] == x)
                {
                    name.push_back(x);
                    cout << x;
                    for (int k = 0; k < name.size(); k++)
                    {
                        if (name[k] == x)
                        {
                            count++;
                        }
                    }
                    cout << count << endl;
                    count = -1;
                    break;
                }
                else if (j == name.size() - 1)
                {
                    name.push_back(x);
                    cout << "OK" << endl;
                    break;
                }
            }
        }
    }
}