/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 原始壶中有2斗酒。遇到店N次酒翻倍，遇花M次喝一斗。已知最后一次遇花且酒喝光，求多少种可能的遇花店顺序。
 * 
 * >>> 知识点: 三维 DP
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 105;
const int mod = 1000000007;
ll dp[N][N][N];//* i 表示 遇到店的次数，
               //*j 表示 第 j 次遇到花后的积分;
               //*k 表示 当前的酒量;
               //*值表示可能数
ll m,n;
int main(){
    fast_io;
    cin >> n >> m;
    dp[0][0][2] = 1;
    for(int i = 0;i <= n;i++){
        for(int j = 0;j <= m;j++){
            for(int k = 1;k <= m;k++){
                if(j > 0)dp[i][j][k] = (dp[i][j][k] + dp[i][j - 1][k + 1]) % mod;
                if(k % 2 == 0 && i > 0) dp[i][j][k] = (dp[i][j][k] + dp[i - 1][j][k/2]) % mod; 
            }
        }
    }
    cout << dp[n][m - 1][1] % mod<< "\n";
    return 0;
}