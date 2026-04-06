/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * （类似导弹拦截）在O(N log N)的时间复杂度内求序列的最长严格单调递增子序列的长度。
 * 
 * >>> 知识点: LIS 贪心+二分 O(n log n) | 复现目标: LIS 的贪心数组维护 + lower_bound 替换逻辑
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 3*1e5 + 5;
ll a[N];
ll dp[N];
int len = 0;//*dp [i] 是 i 连胜的尾巴;
int n;
int main() {
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    dp[++len] = a[1];
    for(int i = 2;i <= n;i++){
        if(a[i] > dp[len]){
            dp[++len] = a[i];
        }else{
            int pos = lower_bound(dp + 1,dp + 1 + len,a[i]) - dp;
            dp[pos] = a[i];//*找 i 连杀最小代价，所以是答案；
        }
    }
    cout << len << "\n";
    return 0;
}