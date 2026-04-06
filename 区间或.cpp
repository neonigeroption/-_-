#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,q;
const int N = 1e5 + 5;
int a[N];
int sum[N][35];
int main() {
    fast_io;
    cin >> n >> q;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++){
        for(int k = 0;k <= 31;k++){
        int di = 0;
        if(a[i]&(1U<<(k))) di = 1;
        sum[i][k] = sum[i-1][k] + di;
        }
    }
    while (q--) {
        int ans = 0;
        int l,r;
        cin >> l >> r;
        for(int k = 0;k <= 31;k++){
        int bit_k = sum[r][k] - sum[l-1][k];
        if(bit_k != 0) ans += 1U<<(k); 
        }
        cout << ans <<endl;
    }
    return 0;
}