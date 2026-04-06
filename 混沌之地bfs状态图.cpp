#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
int n,m,k;
int stx,sty,edx,edy;
int h[1005][1005];
bool vis[1005][1005][2];
int dx[4] = {0,0,1,-1};
int dy[4] = {1,-1,0,0};
struct node{
    int x,y;
    bool used;
};
void bfs(){
    queue<node> q;
    q.push({stx,sty,false});
    vis[stx][sty][0] = true;
    while(!q.empty()){
        node curr = q.front();
        q.pop();
        if(curr.x == edx && curr.y == edy){
            cout << "Yes" << endl;
            return ;
        }
        int x = curr.x,y = curr.y;
        for(int i = 0;i < 4;i++){
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx < 1||nx > n||ny < 1||ny > m) continue;
            if(h[nx][ny] < h[x][y] && !vis[nx][ny][curr.used]){
                vis[nx][ny][curr.used] = true;
                q.push({nx,ny,curr.used});
            }
            if(h[x][y] + k >= h[nx][ny]&&!curr.used&&!vis[nx][ny][1]){
                vis[nx][ny][1] = true;
                q.push({nx,ny,true});
            }
        }
    }
    cout << "No" << endl;
}
int main(){
    fast_io;
    cin >> n >> m >> k;
    cin >> stx >> sty >> edx >> edy;
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            cin >> h[i][j];
        }
    }
    bfs();
    return 0;
}