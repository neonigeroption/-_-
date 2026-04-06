#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
bool is_prime(int x){
    if(x == 1) return false;
    if(x == 2||x == 3) return true;
    for(int i = 2;i*i <= x;i++){
        if(x % i == 0) return false;
    }
    return true;
}
void solve(int n){
    int cnt = 0;
    int i = 2;
    for(int j = i + 1;j <= n;j++){
        if(is_prime(j)&&is_prime(j - i)){
            cnt ++;
        }
    }
    cout << 2*cnt << endl;//* i 和 j - i 都可以和 j组队;(2,3,5)/(3,2,5);
}
int main() {
    fast_io;
    cin >> n;
    solve(n);
    return 0;
}