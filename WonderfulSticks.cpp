//*https://codeforces.com/problemset/problem/2096/A
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
        int max = INT_MIN;
        int cplus = 0;
        int cminus = 0;
        int n;
        string s;
        cin >> n >> s;
        int elist[n] = {0};
        for(int j = 0; j < n-1; j++){
            if(s[j] == '<'){
                cminus--;
                elist[j+1] = cminus;
            }
            else{
                cplus++;
                elist[j+1] = cplus;
            }
            max = (cplus>max)? cplus:max;
        }
        int begin = n - max;
        for(int j = 0; j < n; j++){
            elist[j] += begin;
            cout << elist[j] << " ";
        }
        cout << endl;
    }
}