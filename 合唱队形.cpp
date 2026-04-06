/*
 * 【蓝桥杯冲刺复现】
 * 知识点: 双向 LIS
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 105;
int n;
int T[N];
int ldp[N];//*dp[i] 选到第i个值留下人数
int rdp[N];
int main() {
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> T[i];
    }
    for(int i = 1;i <= n;i++){
        ldp[i] = 1;
        for(int j = 1;j < i;j++){
            if(T[i] > T[j])
            ldp[i] = max(ldp[i],ldp[j] + 1);
        }
    }
    for(int i = n;i >= 1;i--){
        rdp[i] = 1;
        for(int j = n;j > i;j--){
            if(T[i] > T[j])
            rdp[i] = max(rdp[i],rdp[j] + 1);
        }
    }
    int max_kp = 0;
    for(int i = 1;i <= n;i++){
        int cur_kp = ldp[i] + rdp[i] - 1;
        max_kp = max(max_kp,cur_kp);
    }
    cout << n - max_kp << "\n";
    return 0;
}