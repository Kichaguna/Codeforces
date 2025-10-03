#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n , cev = 0 , co = 0 , lastev , lasto;
    cin >> n;
    int num[n];
    for(int i = 0; i < n; i++){
        cin >> num[i];
        if(num[i] % 2){
            co++;
            lastev = i;
        }
        else{
            cev++;
            lasto = i;
        }
    }
    if(co > cev){
        cout << lasto + 1;
    }
    else{
        cout << lastev + 1;
    }
}