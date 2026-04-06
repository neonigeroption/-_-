/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * n*m的地图上有A个感染源，每秒向四周扩散。另外给定B个目标点坐标，求出每一个目标点被感染的最短时间。
 * 
 * >>> 知识点: 多源 BFS | 复现目标: 多源 BFS 初始化所有源点入队
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
const int N = 510;
int n,m,a,b;
int g[N][N] = {0};
int dis[N][N];
int dx[4] = {0,0,1,-1};
int dy[4] = {1,-1,0,0};
void bfs(){
    memset(dis,-1,sizeof(dis));
    queue<pair<int,int>> q;
    for(int i = 0;i < a;i++){
        int x,y;
        cin>>x>>y;
        q.push({x,y});
        dis[x][y] = 0;
    }
        while(!q.empty()){
            auto t = q.front();
            q.pop();
            int x = t.first;
            int y = t.second;
            for(int i = 0;i < 4;i++){
                int nx = x + dx[i];
                int ny = y + dy[i];
                if(dis[nx][ny] == -1&&nx >= 1&&nx <= n&&
                ny >= 1&&ny <= m){
                    q.push({nx,ny});
                    dis[nx][ny] = dis[x][y] + 1;
                }
            }
        }
}
int main(){
    fast_io;
    cin>>n>>m>>a>>b;
    bfs();
    for(int j = 0;j < b;j++){
        int x,y;
        cin>>x>>y;
        cout<<dis[x][y]<<endl;
    }
    return 0;
}