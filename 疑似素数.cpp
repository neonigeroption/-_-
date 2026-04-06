#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
int bit_sum(int num){
    int bits_sum = 0;
    while(num){
        bits_sum += num%10;
        num /= 10;
    }
    return bits_sum;
}
bool is_prime(int x){
    if(x == 1) return false;
    if(x == 2||x == 3) return true;
    for(int i = 2;i*i <= x;i++){
        if(x % i == 0) return false;
    }
    return true;
}
void solve(int x){
    int cnt = 0;
    for(int i = x;i >= 1;i--){
        ll bs = bit_sum(i);
        if(is_prime(bs)) cnt++;
    }
    cout << cnt << endl;
}
int main() {
    fast_io;
    cin >> n;
    solve(n);
    return 0;
}