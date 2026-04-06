#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,m;
bool used[25];
void dfs(int u,int cnt){//*第 u 个数选不选
    if(cnt > m || cnt + n - u + 1 < m) return ;
    if(u > n && cnt == m){
    for(int i = 1;i <= n;i++){
        if(used[i]) cout << i <<" ";
    }
    cout<<endl;
    return ;
    }
    used[u] = true;
    dfs(u + 1,cnt  + 1);
    used[u] = false;
    dfs(u + 1,cnt);
}
int main() {
    cin >> n >> m;
    dfs(1,0);
    return 0;
}