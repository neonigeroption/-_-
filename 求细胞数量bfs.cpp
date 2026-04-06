#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,m;
const int N = 110;
char g[N][N];
int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};
int ans = 0;

void bfs(int sx,int sy){
    queue<pair<int,int>> q;
    q.push({sx,sy});
    g[sx][sy] = '0';
    while(!q.empty()){
        auto t = q.front();
        q.pop();
        int x = t.first;
        int y = t.second;
        for(int i = 0;i < 4;i++){
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx >= 1&&nx <= n&&ny >= 1&&ny <= m&&
            g[nx][ny] != '0'){
                g[nx][ny] = '0';
                q.push({nx,ny});
            }
        }
    }
}
int main() {
    fast_io;
    cin>>n>>m;
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            cin>>g[i][j];
        }
    }
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            if(g[i][j] != '0'){
                bfs(i,j);
                ans++;
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}