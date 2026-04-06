#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1005;
int a[N];
int dp[N];//*dp[i] 表示 挑战到第 i 个值最大的人数
int cur_max;
int n;
int main() {
    fast_io;
    cin >> n;
    int cnt = 0;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++){
        dp[i] = 1;
        for(int j = 1;j < i;j++){
            if(a[i] > a[j]){
                dp[i] = max(dp[i],dp[j] + 1);
            }
        }
    }
    cout << dp[n] << "\n";
    return 0;
}