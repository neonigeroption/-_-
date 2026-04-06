/*
 * 【蓝桥杯冲刺复现】
 * 知识点: 二分答案 | 复现目标: 二分答案 check 函数设计
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 5;
ll k,n;
struct{
    int h;
    int w;
}c[N];
bool check(int mid){
    ll sum = 0;
    for(int i = 1;i <= n;i++){
        ll h_n = c[i].h / mid;
        ll w_n = c[i].w / mid;
        sum += h_n * w_n;
    }
    if(sum >= k) return true;
    return false;
}
int main() {
    fast_io;
    cin >> n >> k;
    for(int i = 1;i <= n;i++){
        cin >> c[i].h >> c[i].w;
    }
    int ans = 0;
    int l = 1,r = 1e5;
    while(l <= r){
        int mid = l + (r - l) / 2;
        if(check(mid)){
            ans = mid;
            l = mid + 1;
        }else{
            r = mid - 1;
        }
    }
    cout << ans << "\n";
    return 0;
}