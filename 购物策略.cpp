#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2005;
struct stf{
    int c;
    int t;
}stf[N];
ll dp[N];
int n;
int main() {
    fast_io;
    fill(begin(dp),end(dp),1e18);
    dp[0] = 0;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> stf[i].t >> stf[i].c;
    }
    for(int i = 1;i <= n;i++){
        int w = stf[i].t + 1;
        ll c = stf[i].c;
        for(int j = n;j>=1;j--){
            int pre = max(0,j - w);
            dp[j] = min(dp[j],dp[pre] + c);
        }
    }
    cout << dp[n] << "\n";
    return 0;
}