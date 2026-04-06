#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 3*1e5 + 10;
ll n,m;
ll a[N];
ll diff[N];
ll ones[N];
ll sum_ones[N];
ll r[N],l[N];
int main() {
    fast_io;
    cin >> n >> m;
    for(int i = 1;i <= m;i++){
        cin >> l[i] >> r[i];
        diff[l[i]] ++ ;
        diff[r[i] + 1] -- ;
    }
    int oral_zero = 0;
    for(int i = 1;i <= n;i++){
        a[i] = diff[i] + a[i - 1];
        if(a[i] == 0) oral_zero ++;
        if(a[i] == 1) ones[i] = 1;
    }
    for(int i = 1;i <= n;i++){
        sum_ones[i] = ones[i] + sum_ones[i - 1];
    }
    for(int i = 1;i <= m;i++){
        ll ones = sum_ones[r[i]] - sum_ones[l[i] - 1];
        ll ans = ones + oral_zero;
        cout << ans <<endl;
    }
    return 0;
}