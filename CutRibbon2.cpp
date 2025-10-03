#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int number[3];
    for (int i = 0; i < 3; i++)
    {
        cin >> number[i];
    }
    int devided[3];
    sort(number, number + 3);
    for (int i = 0; i < 3; i++)
    {
        devided[i] = n / number[i];
    }
    if (n % number[0] == 0)
    {
        cout << devided[0];
        return 0;
    }
    vector<int> max;
    for (int i = 0; i <= devided[0]; i++)
    {
        devided[1] = (n - (number[0] * i)) / number[1];
        for (int j = 0; j <= devided[1]; j++)
        {
            devided[2] = (n - (number[0] * i) - (number[1] * j)) / number[2];
            for (int k = 0; k <= devided[2]; k++)
            {
                if ((i * number[0]) + (j * number[1]) + (k * number[2]) == n)
                {
                    max.push_back(i + j + k);
                }
            }
        }
    }
    sort(max.begin(), max.end(), greater<int>());
    cout << max[0];
}