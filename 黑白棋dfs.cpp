#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define fast_io ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
int board[6][6];
bool valid(int r,int c,int val){
    int  r0 = 0,r1 = 0;
    for(int j = 0;j <= c;j++){
        if(board[r][j] == 0) r0++;
        else if(board[r][j] == 1) r1++;
        if(j >= 2){
            if(board[r][j] == board[r][j - 1]&&board[r][j] == board[r][j - 2]){
                return false;
            }
        }
    }
    if(r1 > 3||r0 > 3) return false;
    int c0 = 0,c1 = 0;
    for(int i = 0;i <= r;i++){
        if(board[i][c] == 0) c0++;
        else if(board[i][c] == 1) c1++;
        if(i >= 2){
            if(board[i][c] == board[i - 1][c]&&board[i][c] == board[i - 2][c]){
                return false;
            }
        }
    }
    if(c1 > 3||c0 > 3) return false;
    return true;
}
bool ronly(int r,int c){
    bool same;
    for(int h = r - 1;h >= 0;h--){
        same = true;
        for(int j = 0;j < 6;j++){
            if(board[r][j] != board[h][j]){
                same = false;
                break;
            }
        }
        if(same) return false;
    }
    return true;
}
bool allc_only(){
    bool same;
    for(int c = 0;c < 6;c++){
        same = true;
        for(int l = c + 1;l < 6;l++){
            for(int i = 0;i < 6;i++){
                if(board[i][c] != board[i][l]){
                    same = false;
                    break;
                }
            }
            if(same) return false;
        }
    }
    return true;
}
void dfs(int r,int c){
    if(r == 6){
        if(allc_only()){
            for(int i = 0;i < 6;i++){
                for(int j = 0;j < 6;j++){
                    cout << board[i][j];
                }
            }
            exit(0);
        }
        return ;
    }
    int nr = (c == 5)?r + 1:r;
    int nc = (c == 5)?0:c + 1;
    if(board[r][c] != -1){
        if(valid(r,c,board[r][c])){
            if(c == 5){
                if(ronly(r,c))
                dfs(nr,nc);
            }else{
                dfs(nr,nc);
            }
        }
    }else{
        board[r][c] = 0;
        if(valid(r,c,board[r][c])){
            if(c == 5){
                if(ronly(r,c))
                dfs(nr,nc);
            }else{
                dfs(nr,nc);
            }
        }

        board[r][c] = 1;
        if(valid(r,c,board[r][c])){
            if(c == 5){
                if(ronly(r,c))
                dfs(nr,nc);
            }else{
                dfs(nr,nc);
            }
        }

        board[r][c] = -1;
    }
}
int main(){
    fast_io;
    memset(board,-1,sizeof(board));
    board[0][0] = board[4][2] = board[5][4] = board[4][5] = 1;
    board[0][1] = board[0][3] = board[1][3] = 
    board[2][4] = board[2][5] = board[5][1] = 0;
    dfs(0,0);
}