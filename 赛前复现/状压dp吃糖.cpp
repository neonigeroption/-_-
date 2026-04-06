/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 有N包各K颗的糖果，糖果口味共M种。求尝遍所有M种口味最少需要买几包糖果？若无法做到输出-1。
 * 
 * >>> 知识点: 状态压缩 DP | 复现目标: bitmask 状态设计 + 转移
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll N,M,K;
ll bag[105];
ll dp[1 << 20];
int main() {
    fast_io;
    cin >> N >> M >> K;
    for(int i = 1;i <= N;i++){
        int state = 0;
        for(int j = 1;j <= K;j++){
            int x;
            cin >> x;
            state|=(1 << (x - 1));
        }
        bag[i] = state;
    }
    dp[0] =  0;
    for(int i = 1;i < (1 << M);i++) dp[i] = INT_MAX;
    for(int i = 1;i <= N;i++){
        for(int state = (1 << M) - 1;state >= 0;state--){
            if(dp[state] == INT_MAX) continue;
            int new_state = state | bag[i];
            dp[new_state] = min(dp[state] + 1,dp[new_state]);//*花一包
        }
    }
    int tag = (1 << M) - 1;
    if(dp[tag] == INT_MAX) cout << -1 << "\n";
    else cout << dp[tag] << "\n";
    return 0;
}