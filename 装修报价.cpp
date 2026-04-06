#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 5;
int n;
ll a[N];
ll p[N];
ll p3[N];
ll sum = 0;
const int mod = 1e9 + 7;
ll cur_xor = 0;
int main() {
    fast_io;
    cin >> n;
    p3[0] = 1;
    for(int i = 1;i <= n;i++){
        p3[i] = 3*p3[i-1] % mod;
    }
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        cur_xor ^= a[i];
        if(i == n){
            p[i] = cur_xor % mod;
            break;
        }
        p[i] = ((cur_xor * 2%mod) * p3[n - i - 1]%mod) % mod;
    }
    for(int i = 1;i <= n;i++){
        sum = (sum + p[i]) % mod;
    }
    cout << sum % mod << endl;
    return 0;
}