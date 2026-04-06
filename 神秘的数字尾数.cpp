#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll a,b,n;
ll mi(ll a,ll b,ll p){
    ll ans = 1,base = a;
    while(b){
        if(b & 1){
            ans = (ans * base)%p;
        }
        base = ((base%p) * (base%p)) %p;
        b = b >> 1;
    }
    return ans % p;
}
int main() {
    fast_io;
    cin >> a >> b >> n;
    ll p = 1;
    for(int i = 1;i <= n;i++){
        p *= 10;
    }
    cout << mi(a,b,p) << endl;
    return 0;
}