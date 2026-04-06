#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const ll x = 343720,dx = 15;
const ll y = 233333,dy = 17;
int i = 1,j = 1;
ll gcd(ll a,ll b){
    if(b == 0) return a; 
    return gcd(b,a%b);
}
int main() {
    fast_io;
    ll GCD = gcd(y*dx,x*dy);
    ll i = y*dx/GCD;
    ll j = x*dy/GCD;
    ll X = 2*i*x;
    ll Y = 2*j*y;//*乘以2，往返左上角
    double ans = 0;
    ans = (X/dx)*sqrt(dx*dx + dy*dy);
    printf("%.2f",ans);
    return 0;
}