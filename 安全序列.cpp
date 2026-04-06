#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,k;
const int N = 1e6 + 5;
const int mod = 1e9 + 7;
int dp[N];//*方案数数组;
void DP(){
    for(int i = 1;i <= min(n,k + 1);i ++){//*防止k + 1比n还大;
        dp[i] = i + 1;
    }
    for(int i = k + 2;i <= n;i++){
        dp[i] = (dp[i - 1]%mod + dp[i - k - 1]%mod)%mod;//*走到i，选与不选;
    }
    cout << dp[n] << endl;    
}
int main() {
    fast_io;
    cin >> n >> k;
    DP();
    return 0;
}