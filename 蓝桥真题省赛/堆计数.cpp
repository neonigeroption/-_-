#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll n;
ll mod = 1e9 + 9;
const int N = 1e5 + 5;
ll fac[N],rfac[N];
ll qpow(ll a,ll b){//*求 a 的 b 次方
    ll ans = 1,base = a;
    while(b){
        if(b & 1){
            ans *= base;
            ans %= mod;
        }
        base *= base;
        base %= mod;
        b = b >> 1;
    }
    return ans;
}
ll C(ll a,ll b){
    return fac[a]*rfac[b] % mod *rfac[a - b] % mod;//*费马小定理求逆元
}
ll dfs(ll x){
    if(x == 0||x == 1) return 1;
    ll h = log2(x);
    ll rem = x - (1LL << h) + 1;
    ll l = (1LL << (h - 1)) - 1 + min(rem,(1LL << (h - 1)));
    ll r = x - 1 - l;
    return C(x - 1,l)*dfs(l) % mod * dfs(r) % mod;    
}
int main() {
    fast_io;
    cin >> n;
    fac[0] = 1;rfac[0] = 1;
    for(int i = 1;i <= n;i++){
        fac[i] = fac[i - 1]*i;
        fac[i] %= mod;
        rfac[i] = qpow(fac[i],mod - 2) % mod;
    }
    cout << dfs(n) << "\n";
    return 0;
}