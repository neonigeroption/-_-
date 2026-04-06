#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2005;
const int mod = 1e9 + 7;
ll dp[N][N];//* dp[i][j] 第 i 位数字是 j
int k,n;
int main() {
    fast_io;
    cin >> k >> n;
    for(int j = 1;j <= k;j++) dp[1][j] = 1;//* 第一个数字可以取 1 到 k;
    for(int i = 2;i <= n;i++){
        for(int j = 1;j <= k;j++){
            for(int x = j;x <= k;x += j){
                dp[i][x] = (dp[i][x] + dp[i - 1][j]) % mod;
            }//* n*k log k
        }
    }
    ll ans = 0;
    for(int j = 1;j <= k;j++){
        ans = (ans + dp[n][j]) % mod;
    }
    cout << ans << "\n";
    return 0;
}