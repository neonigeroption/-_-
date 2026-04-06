#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 405;
int n,m,x,y;
int dis[N][N];
int dx[8] = {-2,-1,1,2,-2,-1,1,2};
int dy[8] = {-1,-2,2,1,1,2,-2,-1};
void bfs() {
    memset(dis,-1,sizeof(dis));
    queue<pair<int,int>> q;
    q.push({x,y});
    dis[x][y] = 0;
    while(!q.empty()){
        auto t =  q.front();
        q.pop();
        int cx = t.first;
        int cy = t.second;
        for(int i = 0;i < 8;i++){
            int nx = cx + dx[i];
            int ny = cy + dy[i];
            if(nx >= 1&&nx <= n&&ny >= 1&&ny <= m&&
            dis[nx][ny] == -1){
                dis[nx][ny] = dis[cx][cy] + 1;
                q.push({nx,ny});
            }
        }
    }
}

int main() {
    fast_io;
    cin>>n>>m>>x>>y;
    bfs();
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            printf("%-5d", dis[i][j]);
        }
        cout<<endl;
    }
    return 0;
}