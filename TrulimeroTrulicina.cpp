//*https://codeforces.com/problemset/problem/2094/F
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
        int n , m , k ,count = 1, temp = 1;
        cin >> n >> m >> k;
        int ctemp = ((n * m) / ((n * m) / k)) + 1;
        for(int j = 0; j < n; j++){
            for(int k = 0; k < m; k++){
                cout << count << " ";
                if(temp == 1){
                    count++;
                }
                else{
                    count--;
                }
                if(count == ctemp){
                    count = ctemp - 1;
                    temp = 0;
                }
                else if(count == 0){
                    count = 1;
                    temp = 1;
                }
            }
            cout << endl;
        }
    }
}