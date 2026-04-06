#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
const int N = 105;
int g[N][N];
int dis[N][N];
int n,m;
int dx[4] = {0,0,1,-1};
int dy[4] = {1,-1,0,0};
int stx,sty,edx,edy;
int bfs(){
    memset(dis,-1,sizeof(dis));
    queue<pair<int,int>> q;
    q.push({stx,sty});
    dis[stx][sty] = 0;
    while(!q.empty()){
        auto t = q.front();
        q.pop();
        int x = t.first;
        int y = t.second;
        for(int i = 0;i < 4;i++){
            int nx = x+dx[i];
            int ny = y+dy[i];
            if(nx>=1&&nx<=n&&ny>=1&&ny<=m&&
            dis[nx][ny] == -1&&g[nx][ny] == 1){
                dis[nx][ny] = dis[x][y] + 1;
                q.push({nx,ny});
            }
            if(nx == edx&&ny == edy) return dis[edx][edy];
        }
    }
    return -1;
}
int main(){
    fast_io;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>g[i][j];
        }
    }
    cin >>  stx >> sty >> edx >> edy;
    cout<<bfs()<<endl;
    return 0;
}