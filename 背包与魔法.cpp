#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll N,M,K;
struct stuff{
    int w;
    int v;
}s[2005];
int  dp[10005][2];
int main() {
    fast_io;
    cin >> N >> M >> K;
    for(int i = 1;i <= N;i++){
        cin >> s[i].w >> s[i].v;
    }
    int ans = 0;
    for(int i = 1;i <= N;i++){
        for(int j = M;j >= s[i].w;j--){
            dp[j][0] = max(dp[j][0],dp[j - s[i].w][0] + s[i].v);
            dp[j][1] = max(dp[j][1],dp[j - s[i].w][1] + s[i].v);
            if(j >= s[i].w + K)
            dp[j][1] = max(dp[j][1],dp[j - s[i].w - K][0] + s[i].v*2);
        }
    }
    cout << max(dp[M][0],dp[M][1]) << "\n";
    return 0;
}