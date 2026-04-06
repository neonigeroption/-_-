/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 一个只包含字母的字符串任意位置掉落了若干字符。求要使其重新拼成回文串，最少需要补上几个字符？
 * 
 * >>> 知识点: 区间 DP | 复现目标: 区间 DP 枚举长度→枚举起点的套路
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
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