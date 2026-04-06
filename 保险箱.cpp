#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 5;
ll n;
ll cnt = 0;
ll dp[N][3];//*第 i 位与当前位状态
int main() {
    fast_io;
    memset(dp,0x3f,sizeof(dp));
    cin >> n;
    string x,y;
    cin >> x;
    cin >> y;
    dp[n][1] = 0;
    for(int i = n - 1;i >= 0;i--){
        int rb = y[i] - '0' ;
        for(int in_st = 0;in_st < 3;in_st++){
            int ra = x[i] - '0' + in_st - 1;
            for(int out_st = 0;out_st < 3;out_st++){
                int dis = abs(ra - rb - 10*(out_st - 1));
                dp[i][out_st] = min(dp[i + 1][in_st] + dis,dp[i][out_st]);
            }
        }
    }
    cout << min({dp[0][0],dp[0][1],dp[0][2]})<< endl;
    return 0;
}