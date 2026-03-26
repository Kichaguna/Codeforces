//*https://programming.in.th/tasks/toi1_pattern
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef pair<int , pii> ppii;
typedef pair<ll , pll> ppll;
typedef vector<int> vi;
typedef vector<ll> vll;

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int N;
    cin >> N;
    vector<array<int,3>> input(N);
    int maxrow = 0;
    for(int i = 0; i < N; i++){
        cin >> input[i][0] >> input[i][1] >> input[i][2];
        maxrow = max(maxrow, input[i][0]);
    }
    vector<string> P(maxrow, string(70, 'o'));
    for(auto &x : input){
        int p = x[0];
        int q = x[1];
        int r = x[2];
        for(int i = q-1; i < q+r-1 && i < 70; i++){
            P[p-1][i] = 'x';
        }
    }
    for(int i = 0; i < maxrow; i++){
        cout << P[i] << '\n';
    }
}