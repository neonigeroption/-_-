#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
int a[101][101];
int memo[101][101];
int dfs(int x,int y){
    if(x == n) return a[x][y];
    if(memo[x][y] != -1) return memo[x][y];
    int left_max = dfs(x + 1,y);
    int right_max = dfs(x + 1,y + 1);
    memo[x][y] = a[x][y] + max(left_max,right_max);
    return memo[x][y];
}
int main() {
    fast_io;
    memset(memo,-1,sizeof(memo));
    cin >> n;
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= i;j++){
            cin >> a[i][j];
        }
    }
    int ans = dfs(1,1);
    cout << ans << "\n";
    return 0;
}