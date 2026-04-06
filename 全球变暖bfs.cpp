#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1005;
char g[N][N];
bool vis[N][N];
int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};
int n;
bool has_high_land;
void bfs(int x,int y){
    queue<pair<int, int>> q;
    q.push({x,y});
    vis[x][y] = true;
    while(!q.empty()){
        pair<int,int> t = q.front();
        q.pop();
        
        int x = t.first;
        int y = t.second;
        if(g[x-1][y] == '#' && g[x+1][y] == '#' && 
            g[x][y-1] == '#' && g[x][y+1] == '#') {
            has_high_land = true;
        }
        for(int i = 0;i < 4;i++){
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx < n&&nx >= 0&&ny < n&&ny >= 0&& g[nx][ny] == '#'&&!vis[nx][ny]){
                q.push({nx,ny});
                vis[nx][ny] = true;
            }
        }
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
                vis[i][j] = true;
                has_high_land = false;
                bfs(i,j);
                if(!has_high_land) ans++;
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}