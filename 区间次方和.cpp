#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,m;
ll a[100000 + 5];
ll sum[6][100000 + 5] = {0};
const int mod = 1e9 + 7;
int main() {
    fast_io;
    cin >> n >> m;
    for(int i = 1;i <= n;i ++){
        cin >> a[i];
        sum[1][i] = sum[1][i-1] + a[i]%mod;
        sum[2][i] = sum[2][i-1] + ((a[i]%mod)*(a[i]%mod))%mod;
        sum[3][i] = sum[3][i-1] + ((a[i]%mod)*(a[i]%mod)*(a[i]%mod))%mod;
        sum[4][i] = sum[4][i-1] + ((a[i]%mod)*(a[i]%mod)*(a[i]%mod)*(a[i]%mod))%mod;
        sum[5][i] = sum[5][i-1] + ((a[i]%mod)*(a[i]%mod)*(a[i]%mod)*(a[i]%mod)*(a[i]%mod))%mod;
    }
    while(m--){
        int l,r,k;
        cin >> l >> r >> k;
        ll ans = (sum[k][r]%mod - sum[k][l-1]%mod + mod)%mod;
        cout<<ans<<endl;
    }   
    return 0;
}