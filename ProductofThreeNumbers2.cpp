//*
#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
        int n ,a = 1, b = 1,  c = 1;
        cin >> n;
        for(int j = 2; j <= n; j++){
            if(n % j == 0){
                a = j;
                n /= j;
                break;
            }
        }
        for(int j = a + 1; j <= n; j++){
            if(n % j == 0){
                b = j;
                n /= j;
                break;
            }
        }
        c = n;
        if(a != b && b != c && c != a && a != 1 && b != 1 && c != 1){
             cout << "YES"  << endl << a << " " << b << " " << c << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
}