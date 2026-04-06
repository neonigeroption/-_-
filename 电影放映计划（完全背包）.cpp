/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 有多种物品，每种物品无限件可用，背包总容量有限。求解总价值最大的组合方案。
 * 
 * >>> 知识点: 完全背包 + 冷却时间 | 复现目标: 完全背包正向遍历
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
// 空间陷阱：M 最大 10^6，加上 K 最大 1000，必须开到 1e6 + 1005 防越界
const int M = 1e6 + 1005; 
const int N = 105;
ll m, n, k;
ll dp[M]; // 账本：dp[i] 表示在拥有 i 分钟的档期时，能获取的最大收益

struct movie {
    ll t;
    ll p;
};
movie mov[N];

int main() {
    fast_io;
    cin >> m >> n;

    //* 1. 进货：记录每部电影的基础耗时和利润
    for(int i = 1; i <= n; i++){
        cin >> mov[i].t >> mov[i].p;
    }
    
    //* 2. 获取规则：电影之间的冷却时间 K
    cin >> k;
    
    //* 3. 核心物理变换：强行把冷却时间 K 缝合到每部电影里
    //* 这样只要放了一部电影，就强制要求附带 K 的休息时间
    for(int i = 1; i <= n; i++){
        mov[i].t += k; 
    }
    
    //* 4. 总账本平衡：既然连最后一部（本来不需要休息）的电影都被强行加了 K
    //* 那么总可用档期也必须补偿 K，保证账平
    m += k; 
    
    //* 5. 完全背包引擎启动
    for(int i = 1; i <= n; i++){          //* 外层：依次考察每部电影
        ll t = mov[i].t;                  //* 提取加了冷却时间的真实耗时
        ll p = mov[i].p;
        
        //* 内层：从能装下该电影的最小刻度 t 开始，正向流逝到总档期 m
        //* 正向遍历意味着同一部电影可以在一轮中被多次装入（完全背包）
        for(int j = t; j <= m; j++){      
            //* 状态转移：对比【不放这部电影】和【腾出 t 分钟放这部电影】的收益
            dp[j] = max(dp[j], dp[j - t] + p);
        }
    }
    
    //* 6. 输出拥有 m 分钟档期时的最大化利润
    cout << dp[m] << "\n";
    return 0;
}