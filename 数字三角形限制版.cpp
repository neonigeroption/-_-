#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 105;
int a[N][N];
int dp[N][N];
int n;
int main() {
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= i;j++){
            cin >> a[i][j];
        }
    }
    dp[1][1] = a[1][1];
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= i;j++){
            dp[i][j] = a[i][j] + max(dp[i - 1][j],dp[i - 1][j - 1]);
        }
    }
    if(n % 2 != 0){
        cout << dp[n][n/2 + 1] << "\n";
    }else{
        cout << max(dp[n][n/2],dp[n][n/2 + 1]) << "\n";
    }
    return 0;
}