/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 给定a, b, p，快速计算 a^b mod p 的值（要求时间复杂度O(log b)）。
 * 
 * >>> 知识点: 快速幂模板 | 复现目标: 快速幂位运算写法
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll T;
ll n,m,p;
ll mi(ll n,ll m,ll p){
    ll base = n;
    ll ans = 1;
    while(m){
        if(m&1){
            ans = (ans * base)%p;//* *base即增量，base以n为基数；
                                 //*相当于指数的二进制值从右往左读；
        }
        base = ((base % p) * (base % p))%p;
        m = m >> 1; 
    }
    return ans % p;
}
int main() {
    fast_io;
    cin >> T;
    while(T--){
        cin >> n >> m >> p;
        cout << mi(n,m,p) << endl;
    }
    return 0;
}