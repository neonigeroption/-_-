#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll T;
ll n,m,p;
ll mi(ll n,ll m,ll p){
    ll base = n;
    ll ans = 1;
    while(m){
        if(m&1){
            ans = (ans * base)%p;//* *base即增量，base以n为基数；
                                 //*相当于指数的二进制值从右往左读；
        }
        base = ((base % p) * (base % p))%p;
        m = m >> 1; 
    }
    return ans % p;
}
int main() {
    fast_io;
    cin >> T;
    while(T--){
        cin >> n >> m >> p;
        cout << mi(n,m,p) << endl;
    }
    return 0;
}