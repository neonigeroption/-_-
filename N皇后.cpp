/*
 * 【蓝桥杯冲刺复现】
 * 知识点: DFS 回溯模板 | 复现目标: 回溯剪枝写法烂熟于心
 */
#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
bool col[20];bool dg[40];bool udg[40];
int cnt = 0;
void dfs(int x) {
    if(x > n){
        cnt++;
        return ;
    }
    for(int i = 0;i < n;i++){
        if(!col[i]&&!dg[i+x]&&!udg[n-i+x]){
            col[i] = true;
            dg[i+x] = true;
            udg[n-i+x] = true;
            dfs(x + 1);
            col[i] = false;
            dg[i+x] = false;
            udg[n-i+x] = false;
        }
    }
}
int main() {
    fast_io;
    cin>>n;
    dfs(1);
    cout<<cnt<<endl;
    return 0;
}