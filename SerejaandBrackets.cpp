//*https://codeforces.com/problemset/problem/380/C
#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    string s;
    int n;
    cin >> s >> n;
    vector<bool> left(s.size() , false) , right(s.size() , false);
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '('){
            left[i] = true;
        }
        else{
            right[i] = true;
        }
    }
    for(int i = 0; i < n; i++){
        vector<bool> tleft = left , tright = right;
        int x , y , count = 0;
        cin >> x >> y;
        for(int j = y - 1; j >= x - 1; j--){
            if(tleft[j]){
                for(int k = j; k <= y - 1; k++){
                    if(tright[k]){
                        count++;
                        tright[k] = false;
                        break;
                    }
                }
            }
        }
        cout << count * 2 << endl;
    }
}
