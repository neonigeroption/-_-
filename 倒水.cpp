#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll n,m;
const int N = 1005;
ll dp[N];
struct{
    ll a,b,c,d,e;
}cus[N];
int main() {
    fast_io;
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> cus[i].a >> cus[i].b >> cus[i].c >> cus[i].d >> cus[i].e;
    }
    for(int i = 1;i <= n;i++){
        for(int j = m;j >= 0;j--){
            ll choice1 = dp[j] + cus[i].e;
            ll choice2 = j >= cus[i].a?dp[j - cus[i].a] + cus[i].b:-1e18;
            ll choice3 = j >= cus[i].c?dp[j - cus[i].c] + cus[i].d:-1e18;
            dp[j] = max({choice1,choice2,choice3});
        }
    }
    cout << dp[m] << "\n";
    return 0;
}