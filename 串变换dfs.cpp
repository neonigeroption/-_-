#include <bits/stdc++.h>
using namespace std;
int n, k;
string s, t; 
struct card {
  int op, x, y;
} cards[15]; 
bool used[15];
bool same = false; 
void dfs(int u) {
  string ori_s = s;
  if(s == t){
    same = true;
    return ;
  }
  if(u == k) return ;
  for(int i = 0;i < k;i++){
    if(!used[i]){
      used[i] = true;
      int op = cards[i].op;
      int x = cards[i].x;
      int y = cards[i].y;
      if(op == 1){
        s[x] = (s[x] - '0' + y)%10 + '0';
      }else{
        swap(s[x],s[y]);
      }
      dfs(u + 1);
      used[i] = false;
      s = ori_s;
    }
  }
}
int main() {
    cin >> n >> s >> t >> k;
    for (int i = 0; i < k; i++) {
      cin >> cards[i].op >> cards[i].x >> cards[i].y;
    }
    dfs(0);
    if(same) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}