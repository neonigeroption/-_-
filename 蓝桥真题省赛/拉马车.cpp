#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
queue<char> A;
queue<char> B;
string table;
bool play(queue<char> &x){
    char cur_cd = x.front();
    x.pop();
    if(table.find(cur_cd) != string::npos){
        int pos = table.find(cur_cd);
        table += cur_cd;
        for(int i = table.size() - 1;i >= pos;i--){
            x.push(table[i]);
        }
        table.erase(table.begin() + pos,table.end());
        return true;
    }else{
        table += cur_cd;
        return false;
    }
}
int main(){
    string a;cin >> a;
    for(int i = 0;i < a.size();i++){
        A.push(a[i]);
    }
    string b;cin >> b;
    for(int i = 0;i < b.size();i++){
        B.push(b[i]);
    }
    int turn = 0,step = 0;
    while(!A.empty() && !B.empty()){
        if(turn%2 == 0){
            if(!play(A)) turn++; 
        }else{
            if(!play(B)) turn++;
        }
        if(step++ > 1e5){
            cout << -1;
            return 0;
        }
    }
    while(!A.empty()){
        cout << A.front();
        A.pop();
    }
    while(!B.empty()){
        cout << B.front();
        B.pop();
    }
    return 0;
}