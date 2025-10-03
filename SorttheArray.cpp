//*https://codeforces.com/problemset/problem/451/B
#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n , x = 0 , y = 0 , temp = 0 , tc;
    cin >> n;
    int inpn[n] , sn[n];
    for(int i = 0; i < n; i++){
        cin >> inpn[i];
        sn[i] = inpn[i];
    }
    sort(sn , sn + n);
    for(int i = 0; i < n; i++){
        if(inpn[i] != sn[i]){
            x = i;
            break;
        }
    }
    for(int i = x+1; i < n; i++){
        if(inpn[i] != sn[i]){
            y = i;
        }
    }
    reverse(inpn + x , inpn + y + 1);
    for(int i = 0; i < n; i++){
        if(inpn[i] != sn[i]){
            cout << "no";
            return 0;
        }
    }
    cout << "yes" << endl << x + 1 << " " << y + 1;
}