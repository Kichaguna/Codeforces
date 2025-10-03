//*https://codeforces.com/problemset/problem/1294/C
#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    int n[t],max = 2 ,size = 0;
    for(int i = 0; i < t; i++){
        cin >> n[i];
        if(n[i] > max){
            max = n[i];
        }
    }
    vector<bool> isprime(max + 1 , true);
    isprime[0] = false;
    isprime[1] = false;
    for(int i = 2; i <= ceil(sqrt(max)); i++){
        if(isprime[i]){
            for(int j = i * i; j <= max; j += i){
                isprime[j] = false;
            }
        }
    }
    vector<int> isprimenosp;
    for(int i = 2; i <= max; i++){
        if(isprime[i]){
            isprimenosp.push_back(i);
            size++;
        }
    }
    int prime[size][2];
    for(int i = 0; i < size; i++){
        prime[i][0] = isprimenosp[i];
    }
    vector<int> count(t , 0);
    for(int i = 0; i < t; i++){
        for(int j = 0; j < size; j++){
            prime[j][1] = 0;
        }
        int r = n[i] , mn;
        for(int j = 0; j < size; j++){
            if(r % prime[j][0] == 0){
                    prime[j][1] == r / j;
                    r = r / (prime[j][1] * prime[j][0]);
                    count[i] += prime[j][i];
                    mn = j;
            }
            if(r == 1){
                break;
            }
        }
        for(int j = 0; j <= mn; j++){
            cout << prime[j][0] << " " << prime[j][1] << endl;
        }
        if(count[i] < 3){
            cout << "NO";
            cout << endl;
        }
        else{
            int a = 1 , b = 1, c = 1;
            for(int j = 2; j <= max; j++){
                if(fac[j]){
                    a *= j;
                    fac[j]--;
                    break;
                }
            }
            for(int j = 0; j <= max; j++){
                if(fac[j]){
                    b *= j;
                    fac[j]--;
                    if(b != a){
                        break;
                    }
                    j--;
                }
            }
            c = n[i] / ( a * b ); 
            if(a != b && b != c && c != a && a != 1 && b != 1 && c != 1){
                cout << "YES"  << endl << a << " " << b << " " << c << endl;
            }
            else{
                cout << "NO" << endl;
            }
        }
    }
}