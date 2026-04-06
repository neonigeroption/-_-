#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 40005; //* s < n + m == 40000 
int n,m;
int a[N];
int b[N];
ll prime[N];
ll k = 0;
bool no_pri[N];
int valid = 0;
void get_prime(int n){
    for(int i = 2;i <= n;i++){
        if(!no_pri[i]){
            prime[k++] = i;
        }
        for(int j = 0;j < k && i * prime[j] <= n;j++){
            no_pri[i*prime[j]] = true;
            if(i % prime[j] == 0) break;
        }
    }
}
bool kind[N];
int main() {
    fast_io;
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    for(int j = 1;j <= m;j++){
        cin >> b[j];
    }
    sort(a + 1,a + n + 1);
    sort(b + 1,b + m + 1);
    get_prime(n + m);
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            ll s = a[i] + b[j];
            if(s > n + m) break; 
            if(!no_pri[s]){
                kind[s] = true;
            }
        }
    }
    ll ans = 0;
    for(int i = 0;i <= N;i++){
        if(kind[i] == true){
            ans ++;
        }
    }
    cout << ans << endl;
    return 0;
}