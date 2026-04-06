#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,m;
const int N = 1e5 + 5;
const int mod = 1e9 + 7;
int tizi[N];
int memo[N];
int a;
int dfs(int taijie){
    if(taijie > n) return 0;
    if(tizi[taijie] == -1) return 0;
    if(taijie == n) return 1;
    if(memo[taijie] != -1) return memo[taijie];
    int walk1 = dfs(taijie + 1);
    int walk2 = dfs(taijie + 2);
    memo[taijie] = (walk1 % mod + walk2 % mod)%mod;
    return memo[taijie];
}
int main() {
    fast_io;
    memset(memo,-1,sizeof(memo));
    cin >> n >> m;
    for(int i = 1;i <= m;i++){
        cin >> a;
        tizi[a] = -1;
    }
    cout << dfs(0) << endl;
    return 0;
}