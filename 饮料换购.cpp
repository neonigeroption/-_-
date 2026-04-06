#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
int main() {
    fast_io;
    cin >> n;
    int ans = n;
    while(n >= 3){
        int ori_n = n;
        n = n - n/3*3;
        n += ori_n/3;
        ans += ori_n/3;
    }
    ans += n/3;
    cout << ans << "\n";
    return 0;
}