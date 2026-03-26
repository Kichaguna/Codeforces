//*https://programming.in.th/tasks/toi1_plate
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
    int n , m;
    cin >> n >> m;
    map<int , int> student , inLine , lastPos;
    vi line;
    for(int i = 0; i < m; i++){
        int grade , id;
        cin >> grade >> id;
        student[id] = grade;
        inLine[grade] = 0;
        lastPos[grade] = 0;
    }
    while(true){
        char question;
        cin >> question;
        if(question == 'E'){
            int id;
            cin >> id;
            int grade = student.at(id);
            if(inLine[grade] != 0){       
                line.insert(line.begin() + lastPos[id] , id);
                lastPos.at(grade)++;
                inLine.at(grade)++;
            }
            else{
                line.push_back(id);
                lastPos.at(grade) = line.size() - 1;
                inLine.at(grade)++;
            }
        }
        else if(question == 'D'){
            if(line.size() != 0){
                int grade = student.at(line[0]);
                cout << line[0] << endl;
                line.erase(line.begin());
                inLine.at(grade)--;
                for(auto &i : lastPos) if(i.second != 0) i.second--;
            }
        }
        else if(question == 'X') break;
    }
}