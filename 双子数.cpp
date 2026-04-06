#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2500000;
ll cnt = 0;
ll prime[N];
bool no_prime[N];
void get_prime(int n){//*欧拉筛
    for(int i = 2;i <= n;i++){
        if(!no_prime[i]){
            prime[cnt++] = i;
        }
        for(int j = 0;j < cnt&&i * prime[j] < n;j++){
            no_prime[i * prime[j]] = true;//*prime[j] 是最小质因数
            if(i % prime[j] == 0) break;
        }
    }
    //cout << cnt << endl;
}
ll count_pairs(ll max_val) {//*双指针
    ll l = 0,r = cnt - 1;
    ll total = 0;
    while(l < r){
        if(prime[l] * prime[r] <= max_val){
            total += r - l;//*l 使命结束
            l++;
        }else{
            r--;
        }
    }
    return total;
}
int main(){
    fast_io;
    get_prime(2415230);//*最大质因数
    cout << count_pairs(4830458) - count_pairs(48) << endl;//*乘积范围
    return 0;
}