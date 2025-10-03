#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, count1, count2, sum = 0;
    int number[3];
    vector<int> max;
    cin >> n;
    for (int i = 0; i < 3; i++)
    {
        cin >> number[i];
    }
    sort(number, number + 3);
    int cal[2][3];
    for (int i = 0; i < 3; i++)
    {
        cal[0][i] = n / number[i];
        cal[1][i] = n % number[i];
    }
    if (cal[1][0] == 0)
    {
        cout << cal[0][0];
        return 0;
    }
    vector<int> howmuch;
    for (int i = 0; i < cal[0][0]; i++)
    {
        howmuch.push_back(number[0]);
    }
    vector<int> howmuch23;
    sum = cal[1][0];
    while (howmuch.size() != 0)
    {
        sum += number[0];
        howmuch.pop_back();
        for (count1 = cal[0][1]; count1 >= 0; count1--)
        {
            for (count2 = 0; count2 <= cal[0][2]; count2++)
            {
                if ((count1 * number[1]) + (count2 * number[2]) == sum)
                {
                    for (int i = 0; i < count1; i++)
                    {
                        howmuch23.push_back(number[1]);
                    }
                    for (int i = 0; i < count2; i++)
                    {
                        howmuch23.push_back(number[2]);
                    }
                    max.push_back(howmuch.size() + howmuch23.size());
                    howmuch23.clear();
                }
            }
        }
    }
    sort(max.begin(), max.end(), greater<int>());
    cout << max[0];
}