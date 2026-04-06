#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll n;
const int N = 55,T = 1e5 + 5;
ll dp[T];
struct Course{
    ll a,b,c;
}course[N];
bool cmp(Course x,Course y){
    return x.b < y.b;
}
int main() {
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> course[i].a >> course[i].b >> course[i].c;
    }
    sort(course + 1,course + n + 1,cmp);
    for(int i = 1;i <= n;i++){
        for(int j = course[i].b;j >= course[i].a;j--){
            dp[j] = max(dp[j],dp[j - course[i].a] + course[i].c);
        }
    }
    ll ans = 0;
    for(int i = 0;i <= T;i++){
        ans = max(ans,dp[i]);
    }
    cout << ans << "\n";
    return 0;

}