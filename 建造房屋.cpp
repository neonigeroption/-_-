#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 55;
const int mod = 1e9 + 7;
ll dp[N][N*N];//* i 前i条街； j 总花费为j （与k联系）
ll c[N][N];
ll n,m,k;
int main() {
    fast_io;
    cin >> n >> m >> k;
    /*
    for(int i = 0;i <= m;i++){
        c[i][0] = 1;
        for(int j = 1;j <= i;j++){
            c[i][j] = (c[i - 1][j]%mod + c[i - 1][j - 1]%mod)%mod;
        }
    }
    */
    dp[0][0] = 1;
    for(int i = 1;i <= n;i++){
        for(int j = i;j <= k;j++){
            for(int x = 1;x <= m&&x <= j;x++){
                dp[i][j] = (dp[i][j] +  dp[i - 1][j - x]) % mod;
            }
        }
    }//*纯划分，不在乎具体位置;
    ll ans = 0;
    for(int j = n;j <= k;j++){
        ans = (ans + dp[n][j])%mod;
    }
    cout << ans << "\n";
    return 0;
}