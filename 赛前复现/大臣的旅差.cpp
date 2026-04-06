/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * N个城市依靠树状结构道路相连。走第k条路的费用逐渐变贵（10,11..）。求树上距离最远的两个城市之间的总花费（树的直径）。
 * 
 * >>> 知识点: 树的直径 DFS | 复现目标: 树的直径 = DFS 维护最长+次长路径
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll n;
const int N = 100005;
vector<pair<int,ll>> adj[N];
ll ans = 0;
ll dfs(int u,int fa){
    ll max1 = 0,max2 = 0;
    for(auto edge:adj[u]){
        int v = edge.first;
        ll w = edge.second;
        if(v == fa) continue;
        ll dist = w + dfs(v,u);
        if(dist >= max1){
            max2 = max1;
            max1 = dist;
        }else if(dist >= max2){
            max2 = dist;
        }
    }
    ans = max(ans,max1 + max2);
    return max1;
}
int main() {
    fast_io;
    cin >> n;
    for(int i = 0;i < n - 1;i++){
        int u,v,w;
        cin >> u >> v >> w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    dfs(1,0);//*1不走0，1孤儿设置；
    cout << ans * (21 + ans)/2 << endl;
    return 0;
}