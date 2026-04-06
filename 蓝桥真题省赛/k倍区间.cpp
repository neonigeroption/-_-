#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
typedef long long ll;
int n,k;
int temp;
ll sum;
const int K = 1e5 + 5;
ll mod[K];
int main(){
    fast_io;
    cin >> n >> k;
    mod[0] = 1;//*本身就是
    ll ans = 0;
    for(int i = 1;i <= n;i++){
        cin >> temp;
        sum += temp;
        int idx = (sum%k + k) % k;
        ans += mod[idx];
        mod[idx]++;
    }
    cout << ans << endl;
    return 0;
}