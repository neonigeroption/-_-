/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 给定n*m的网格地图包含障碍，求从起点到终点不能穿过障碍物的最短步数。
 * 
 * >>> 知识点: BFS 最短路模板 | 复现目标: BFS 队列写法 + 方向数组 + vis 判重
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
typedef long long ll;
const int N = 105;
int g[N][N];
int dist[N][N];
int n,m;
int sx,sy,ex,ey;
int dx[4] = {0,0,1,-1};
int dy[4] = {1,-1,0,0};
int minstep = INT_MAX;
int bfs(int sx,int sy){
    memset(dist,-1,sizeof(dist));

    queue<pair<int,int>> q;
    q.push({sx,sy});
    dist[sx][sy] =  0;
    while(!q.empty()){
        auto t = q.front();
        q.pop();
        int x = t.first;
        int y = t.second;
        if(x == ex&& y == ey) return dist[x][y];
        for(int i = 0;i < 4;i++){
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx >= 1&&nx <= n&&ny >= 1&&ny <= m&&dist[nx][ny] == -1&&g[nx][ny] == 1){
                dist[nx][ny] = dist[x][y] + 1;
                q.push({nx,ny});   
            }
        }
    }
    return -1;
}
int main(){
    fast_io;
    cin>>n>>m;
    
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            cin>>g[i][j];
        }
    }
    cin>>sx>>sy>>ex>>ey;
    cout<<bfs(sx,sy)<<endl;
    return 0;
}