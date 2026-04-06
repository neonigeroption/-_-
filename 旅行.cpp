#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 5;
ll n,x;
ll a[N];
ll gcd(ll a,ll b){
    if(b == 0) return a;
    return gcd(b,a%b);
}
int main() {
    fast_io;
    cin >> n >> x;
    ll min_pos = x;ll max_pos = x;
    ll D = 0;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        min_pos = min (a[i],min_pos);
        max_pos = max (a[i],max_pos);
        D = gcd(abs(a[i] - x),D);//*调用顺序无关
    }
    if(D == 0){
        cout << 0 <<endl;
        return 0;
    }
    ll L = x - min_pos;
    ll R = max_pos - x;
    ll dis =  min(2*R + L,2*L + R);
    ll ans = dis / D;
    cout << ans << endl;
    return 0;
}