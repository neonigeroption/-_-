#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1005;
char g[N][N];
bool vis[N][N];
int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};
bool has_high_land;
int n;
void dfs(int x,int y){
    vis[x][y] = true;
    if(g[x-1][y] == '#'&&g[x][y-1] == '#'&&g[x+1][y] == '#'&&g[x][y+1] == '#')
    has_high_land = true;
    for(int i = 0;i < 4;i ++){
        int nx = x + dx[i];
        int ny = y + dy[i];
        if(nx >= n||nx < 0||ny >= n||ny < 0) continue;
        if(!vis[nx][ny]&&g[nx][ny] == '#')
        dfs(nx,ny);
    }
}
int main() {
    fast_io;
    cin>>n;
    for(int i = 0;i < n;i++){
        cin >> g[i];
    }
    int ans = 0;
    for(int i = 0;i < n;i++){
        for(int j = 0;j < n;j++){
            if(g[i][j] == '#'&&!vis[i][j]){
                has_high_land = false;
                dfs(i,j);
                if(!has_high_land) ans++;
            }
        }
    }
    cout << ans <<endl;
    return 0;
}