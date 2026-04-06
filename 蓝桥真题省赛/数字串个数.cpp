#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll mod = 1e9 + 7;
ll cnt = 0;
string s;
ll qpow(ll a,ll b){
    ll base = a;
    ll ans = 1;
    while(b){
        if(b & 1){
            ans = ans*base;
            ans %= mod;
        }
            base *= base;
            base %= mod;
            b = b >> 1;
    }
    return ans;
}
int main() {
    fast_io;
    ll ans;
    ans = (((qpow(9,10000) % mod - qpow(8,10000) + mod) % mod  - qpow(8,10000) + mod)%mod + qpow(7,10000) % mod)%mod;
    cout << ans << "\n";
    return 0;
}