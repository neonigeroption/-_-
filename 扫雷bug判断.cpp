#include <bits/stdc++.h>
using namespace std;
int t, n, m;
char g[105][105];
struct p{int x;int y;};
vector<p> star;
int ways;
bool check(){
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            if(isdigit(g[i][j])){
                int tar = g[i][j] - '0';
                int cnt = 0;
                for(int dx = -1;dx <= 1;dx ++){
                    for(int dy = -1;dy <= 1;dy ++){
                        if(dx == 0&&dy == 0) continue;
                        int x = i + dx;
                        int y = j + dy;
                        if(x < 1||x > n||y < 1||y > m) continue;
                        if(g[x][y] == 'X') cnt++;
                    }
                }
            if(cnt != tar) return false;
            }
        }
    }
    return true;
}
void dfs(int u) {
    if(ways > 1) return ;
    if(u == star.size()){
        if(check()){
            ways++;
        }
        return ;//! 记得刹车
    }
    int x = star[u].x;
    int y = star[u].y;
    g[x][y] = 'X';
    dfs(u + 1);
    g[x][y] = ' ';
    dfs(u + 1);
    g[x][y] = '*';
}
void solve() {
    star.clear();
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            cin >> g[i][j];
            if(g[i][j] == '*'){
                star.push_back({i,j});
            }
        }
    }
    ways = 0;
    dfs(0);
    if(ways > 1) cout << "Multiple" <<endl;
    else cout << "Single" << endl;
}
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}