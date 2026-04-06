#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int mod = 998244353;
const int N = 1e5 + 5;
int a[N];
int dp[N][64];//*dp 方案数
int n,x;
int main() {
    fast_io;
    cin >> n >> x;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    dp[0][0] = 1;
    for(int i = 1;i <= n;i++){
        for(int j = 0;j <= 63;j++){
            dp[i][j] = (dp[i - 1][j] % mod + dp[i - 1][j ^ a[i]] % mod) % mod;
        }
    }
    cout << dp[n][x] << "\n";
    return 0;
}