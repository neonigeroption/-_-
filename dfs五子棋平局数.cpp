#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int board[6][6];
ll ans = 0;
bool win(int x,int y,int val){
    if (x == 4) {
        if (board[0][y] == val && board[1][y] == val && 
            board[2][y] == val && board[3][y] == val && board[4][y] == val)
            return true;
    }
    if (y == 4) {
        if (board[x][0] == val && board[x][1] == val && 
            board[x][2] == val && board[x][3] == val && board[x][4] == val)
            return true;
    }
    if (x == 4 && y == 4) {
        if (board[0][0] == val && board[1][1] == val && 
            board[2][2] == val && board[3][3] == val && board[4][4] == val)
            return true;
    }
    if (x == 4 && y == 0) {
        if (board[0][4] == val && board[1][3] == val && 
            board[2][2] == val && board[3][1] == val && board[4][0] == val)
            return true;
    }
    return false;
} 
void dfs(int u,int b,int w){
    if(b > 12 || w > 13) return ;
    if(u == 25){
        ans ++;
        return;
    }
    int x = u / 5;
    int y = u % 5;
    board[x][y] = 1;
    if(!win(x,y,1)){
        dfs(u + 1,b + 1,w);
    }

    board[x][y] = 0;
    if(!win(x,y,0)){
        dfs(u + 1,b,w + 1);
    }

    board[x][y] = -1;
}
int main() {
    fast_io;
    memset(board,-1,sizeof(board));
    dfs(0,0,0);
    cout << ans <<endl;
    return 0;
}