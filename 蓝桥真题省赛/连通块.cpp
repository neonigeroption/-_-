/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 初始N个独立的点，提供不断的连边操作（合并集合），中间穿插询问某两个点是否属于同一连通块。
 * 
 * >>> 知识点: 并查集 | 复现目标: 并查集 find/merge + 路径压缩
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2*1e5 + 5;
int n,m,l,r;
ll parent[N];
ll sz[N];
void init(int n){
    for(int i = 1;i <= n;i++){
        parent[i] = i;
        sz[i] = 1;
    }
}
int find(int x){
    if(parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}
ll merge(int u,int v){
    int pu = find(u);
    int pv = find(v);
    if(pu == pv) return 0;
    ll addpir = sz[pu] * sz[pv];
    parent[pv] = pu;
    sz[pu] += sz[pv];
    return addpir;
}
struct edge{
    int u;
    int v;
    int w;
}e[N];
bool cmp(edge x,edge y){
    return x.w < y.w;
}
int main() {
    fast_io;
    cin >> n >> m >> l >> r;
    init(n);
    for(int i = 1;i <= m;i++){
        cin >> e[i].u >> e[i].v >> e[i].w;
    }
    sort(e + 1,e + m + 1,cmp);
    ll cur = 0,ansl = 0,ansr = 0;
    for(int i = 1;i <= m;i++){
        cur += merge(e[i].u,e[i].v);
        if(e[i].w < l) ansl = cur; 
        if(e[i].w <= r) ansr = cur;
    }
    cout << ansr - ansl <<"\n";
    return 0;
}