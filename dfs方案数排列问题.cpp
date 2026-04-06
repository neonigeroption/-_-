#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
int path[15];
bool used[15];
void dfs(int u){//*第 u 个坑填谁
    if(u > n){
    for(int i = 1;i <= n;i++) cout << path[i] <<" ";
    cout << endl;
    return ;
    }
    for(int i = 1;i <= n;i++){
    if(!used[i]){
        path[u] = i;
        used[i] = true;
        dfs(u + 1);
        used[i] = false;
    }
    }
}
int main() {
    fast_io;
    cin >> n;
    dfs(1);
    return 0;
}