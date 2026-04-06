#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 35;
int dis[N][N][N];
char g[N][N][N];
struct node{
    int z;
    int x;
    int y;
};
int dz[6] = {1,-1,0,0,0,0};
int dx[6] = {0,0,1,-1,0,0};
int dy[6] = {0,0,0,0,1,-1};
node st;
node ed;
int H,X,Y;
void load_map(){
    for(int i = 1;i <= H;i++){
        for(int j = 1;j <= X;j++){
            for(int k = 1;k <= Y;k++){
                cin >> g[i][j][k];
                if(g[i][j][k] == 'S'){
                    st = {i,j,k};
                }
                if(g[i][j][k] == 'E'){
                    ed = {i,j,k};
                }
            }
        }
    }
}
int bfs(){
    memset(dis,-1,sizeof(dis));
    load_map();
    queue<node> q;
    q.push(st);
    dis[st.z][st.x][st.y] = 0;
    while(!q.empty()){
            auto t = q.front();
            q.pop();
            int z = t.z;
            int x = t.x;
            int y = t.y;
            if(z == ed.z&&x == ed.x&&y == ed.y){
                return dis[z][x][y];
            }
        for(int i=0;i<6;i++){
            int nz = z + dz[i];
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(g[nz][nx][ny] != '#'&&dis[nz][nx][ny] == -1
                &&nz>=1&&nz<=H&&nx>=1&&nx<=X&&ny>=1&&ny<=Y){
                q.push({nz,nx,ny});
                dis[nz][nx][ny] = dis[z][x][y] + 1;
            }
        }
    }
    return -1;
}
int main() {
    fast_io;
    while(cin>>H>>X>>Y&&H != 0){
        int ans = bfs();
        if(ans == -1) {
            cout << "Trapped!" << endl;
        } else {
            cout << "Escaped in " << ans << " minute(s)." << endl;
        }
    }
    return 0;
}