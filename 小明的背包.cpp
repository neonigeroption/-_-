#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int N,V;
struct stf{
    int w;
    int v;
}stfs[1005];
int dp[1005];
int main() {
    fast_io;
    cin >> N >> V;
    for(int i = 1;i <= N;i++){
        cin >> stfs[i].w >> stfs[i].v;
    }
    for(int i = 1;i <= N;i++){
        int w = stfs[i].w,v = stfs[i].v;
        for(int j = w;j <= V;j++){
            dp[j] = max(dp[j],dp[j - w] + v);
        }
    }
    cout << dp[V] << "\n";//*容量下最大价值
    return 0;
}