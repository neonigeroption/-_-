#include <bits/stdc++.h>
using namespace std;
const int N = 15;
int n;
int a[N];          
int ans;            
vector<int> group[N];
bool check(int g_id, int val) {
    int n = group[g_id].size();
    for(int i = 0;i < n;i ++){
        if(group[g_id][i] % val == 0||val % group[g_id][i] == 0)
        return false;
    }
    return true;
}
void dfs(int u, int cnt) {
    if(cnt >= ans) return ;
    if(u > n){
        ans = cnt;
        return ;
    }
    for(int i = 1;i <= cnt;i++){
        if(check(i,a[u])){
            group[i].push_back(a[u]);
            dfs(u+1,cnt);
            group[i].pop_back();
            }
    }
    group[cnt+1].push_back(a[u]);
    dfs(u+1,cnt+1);
    group[cnt+1].pop_back();
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    ans = n;
    dfs(1,1);
    cout << ans << endl;
    return 0;
}
