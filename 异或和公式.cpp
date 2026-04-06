/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 给定数组，求所有数段相互异或计算组合的结果。利用按位计算技巧将复杂度从O(N^2)降低到O(N)。
 * 
 * >>> 知识点: 按位贡献
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 5;
int n;
ll a[N];
void print_128(__int128 x){
    if(x < 0){
        cout << "-";
        x = -x;
    }
    if(x >= 10){
        print_128(x/10);
    }
    cout << char( x%10 + '0');
}
int main() {
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    __int128 ans = 0;
    for(int k = 0;k <= 20;k++){//* 第 k 位
        ll c0 = 0,s0 = 0,c1 = 0,s1 = 0;
        ll bit_sum = 0;
        for(int j = 1;j <= n;j++){
            int bit = (a[j] >> k) & 1;
            if(bit){
                bit_sum += c0*j - s0;
                c1++;
                s1 += j;
            }else{
                bit_sum += c1*j - s1;
                c0++;
                s0 += j;
            }
        }
        ans += (__int128)bit_sum * (1LL << k);
    }
    print_128(ans);
    return 0;
}