#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int mod = 1000000007;
int n, m, k;
int a[55][55]; 
ll cache[55][55][15][15]; // 四维记事本：x, y, count, max_value

// dfs含义：站在 (x,y)，拿着 cnt 个宝物，最大值为 max_val，走到终点的方案数
ll dfs(int x,int y,int cnt,int max_val){
    if(x > n||y > m||cnt > k) return 0;
    if(cache[x][y][cnt][max_val] != -1) return cache[x][y][cnt][max_val];
    ll ans = 0;
    int cur_val = a[x][y];
    if(x == n && y == m){
        if(cnt == k) ans++;
        if(cnt == k - 1&&cur_val > max_val) ans++;
        return cache[x][y][cnt][max_val] = ans % mod;
    }
    ans = (ans + dfs(x + 1,y,cnt,max_val))%mod;
    ans = (ans + dfs(x,y + 1,cnt,max_val))%mod;
    if(cur_val > max_val){
        ans = (ans + dfs(x + 1,y,cnt + 1,cur_val))%mod;
        ans = (ans + dfs(x,y + 1,cnt + 1,cur_val))%mod;
    }
    return cache[x][y][cnt][max_val] = ans;
}

int main() {
    cin >> n >> m >> k;
    memset(cache,-1,sizeof(cache));
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            cin >> a[i][j];
            a[i][j] += 1;
        }
    }
    cout << dfs(1,1,0,0) << endl;
    return 0;
}