#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll gcd(ll a,ll b){
    if(b == 0) return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b){
    int GCD = gcd(a,b);
    int LCM = a / GCD * b;
    return LCM;
}
int main() {
    fast_io;
    ll ans = 0;
    for(int i = 1; i <=  2021;i++){
        if(lcm(2021,i) == 4042) ans++;
    }
    cout << ans <<endl;
    return 0;
}