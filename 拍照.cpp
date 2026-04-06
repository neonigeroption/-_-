#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
const int N = 105;
int a[N];
int ldp[N];
int rdp[N];
int main() {
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++){
        ldp[i] = 1;
        for(int j = 1;j < i;j++){
            if(a[i] >= a[j])
            ldp[i] = max(ldp[i],ldp[j] + 1);
        }
    }

    for(int i = n;i >= 1;i--){
        rdp[i] = 1;
        for(int j = n;j > i;j--){
            if(a[i] >= a[j])
            rdp[i] = max(rdp[i],rdp[j] + 1);
        }
    }
    ll max_kp = 0;
    for(int i = 1;i <= n;i++){
        ll cur_kp= ldp[i] + rdp[i] - 1;
        max_kp = max(max_kp,cur_kp);
    }
    ll ans = n - max_kp;
    cout << ans << "\n";
    return 0;
}