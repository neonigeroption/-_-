/*
 * 【蓝桥杯冲刺复现】
 * 知识点: 0-1 背包模板 | 复现目标: 闭眼写出 0-1 背包状态转移
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll n,v;
struct stuff{
    int w;
    int v;
}s[105];
ll dp[1005];//* dp[v];背包容量；
int main() {
    fast_io;
    cin >> n >> v;
    for(int i = 1;i <= n;i++){
        cin >> s[i].w >> s[i].v; 
    }
    for(int i = 1;i <= n;i++){
        for(int j = v;j >= s[i].w;j--){
            dp[j] = max(dp[j - s[i].w] + s[i].v,dp[j]);
        }
    }
    cout << dp[v] << "\n";
    return 0;
}