#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 105;
const int mod = 1e6 + 7;
int kind[N];
int dp[N][N];//* dp[i][j] 表示 i 种花塞满 j 个位置方案数
int n,m;
int main() {
    fast_io;
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> kind[i];
    }
    dp[0][0] = 1;
    for(int i = 1;i <= n;i++){
        for(int j = 0;j <= m;j++){
            for(int k = 0;k <= kind[i] && k <= j;k++){
                dp[i][j] += dp[i - 1][j - k];
                dp[i][j] %= mod;
            }
        }
    }
    cout << dp[n][m] << endl;
    return 0;
}