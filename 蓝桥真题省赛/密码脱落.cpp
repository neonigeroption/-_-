/*
 * 【蓝桥杯冲刺复现】
 * 知识点: 区间 DP | 复现目标: 区间 DP 枚举长度→枚举起点的套路
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1005;
int dp[N][N];//* i j 表示种子段；
string see;
int main() {
    fast_io;
    cin >> see;
    int n = see.size();
    for(int len = 2;len <= n;len++){//*先小区间，再大区间
        for(int i = 0;i + len - 1 < n;i++){
            int j = i + len - 1;
            if(see[i] == see[j]) dp[i][j] = dp[i + 1][j - 1];
            else dp[i][j] = min(dp[i + 1][j],dp[i][j - 1]) + 1;
        }
    }
    cout << dp[0][n - 1] << "\n";
    return 0;
}