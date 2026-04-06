#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 5;
int n;
int prime[N];
bool is_prime(int x){
    if(x == 0||x == 1) return false;
    if(x == 2||x == 3) return true;
    for(int i = 2;i*i <= x;i++){
        if(x % i == 0) return false;
    }
    return true;
}
void solve(int n){
    for(int i = 0;i <= n;i++){
        if(is_prime(i)) prime[i]++;
    }
    for(int i = 1;i <= n;i++){
        prime[i] += prime[i - 1];
    }
    cout << prime[n] << endl;
}
int main() {
    fast_io;
    cin >> n;
    solve(n);
    return 0;
}