#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
int maxn = INT_MIN;
const int N = 100005;
int gcd(int a,int b){
    return b == 0? a : gcd(b,a%b);
}
int a[N];
int pre[N];
int suf[N];
int main() {
    fast_io;
    cin >> n;
    pre[0] = 0;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        pre[i] = gcd(pre[i - 1],a[i]);
    }
    suf[n + 1] = 0;
    for(int i = n;i >= 1;i--){
        suf[i] = gcd(suf[i + 1],a[i]);
    }
    for(int i = 1;i <= n;i++){
        int ans = gcd(pre[i - 1],suf[i + 1]);
        maxn = max(maxn,ans);
    }
    cout << maxn << endl;
    return 0;
}

