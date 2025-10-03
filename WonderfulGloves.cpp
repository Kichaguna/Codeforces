//*https://codeforces.com/problemset/problem/2096/B
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for(int j = 0; j < t; j++){
        int n , k;
        cin >> n >> k;
        long long int sum = 0;
        long long int l[n];
        long long int r[n];
        long long int issum[n];
        for(int i = 0; i < n; i++){
            cin >> l[i];
        }
        for(int i = 0; i < n; i++){
            cin >> r[i];
            if(l[i] > r[i]){
                sum += l[i];
                issum[i] = r[i];
            }
            else{
                sum += r[i];
                issum[i] = l[i];
            }
        }
        sort(issum , issum + n , greater<int>());
        for(int i = 0; i < k - 1; i++){
            sum += issum[i];
        }
        cout << sum + 1 << endl;
    }
}