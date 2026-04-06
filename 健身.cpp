#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2*1e5 + 5;
ll n,m,q;
ll t[N];
ll L[N];
ll s[N];
ll k[N];
ll dp[N];
int main() {
    fast_io;
    cin >> n >> m >> q;
    t[0] = 0;t[q + 1] = n + 1;
    for(int i = 1;i <= q;i++){
        cin >> t[i];
    }
    for(int i = 1;i <= q + 1;i++){
        L[i] = t[i] - t[i - 1] - 1;
    }
    ll ans = 0;
    for(int i = 1;i <= m;i++){
        cin >> k[i] >> s[i];
    }
    for (int j = 1; j <= m; j++) {
        ll len = 1LL << k[j]; //*长度
        for (int i = len; i <= n; i++) {
            //* 状态转移：练这个计划 vs 不练这个计划
            dp[i] = max(dp[i], dp[i - len] + s[j]);
            }
    }
    for(int i = 1;i <= n;i++) dp[i] = max(dp[i], dp[i-1]);
    for(int i = 1;i <= q + 1;i++){
            ans += dp[L[i]];
    }
    cout << ans << "\n";
    return 0;
}