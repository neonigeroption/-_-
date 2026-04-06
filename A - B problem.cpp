#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1050000;
int d[N];//*求 u , v的因数
ll s[N];
void solve(int n){
    for(int i = 1; i <= n;i++){
        for(ll j = i;j <= n;j+=i){
            d[j]++;
        }
    }
    for(int i = 1;i <= n;i++){
        s[i] = d[i] + s[i - 1];
    }
    ll ans = 0;
    for(int U = 1;U < n;U++){//* U 从 1 到 n - 1,s[V] 从 满足条件到 V;
        int V = n - U;
        ans += 1LL*d[U]*s[V];
    }
    cout << ans << endl;
}
int main() {
    fast_io;
    int L;
    cin >> L;
    solve(L);
    return 0;
}