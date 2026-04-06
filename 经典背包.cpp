/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 有N件物品和一个容量为V的背包，每件物品有体积w和价值v。求装入背包的最大总价值。
 * 
 * >>> 知识点: 0-1 背包模板 | 复现目标: 闭眼写出 0-1 背包状态转移
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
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