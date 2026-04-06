/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 求一个N*N方阵在取模意义下的k次方结果（矩阵乘法配合快速幂思想）。
 * 
 * >>> 知识点: 矩阵快速幂
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int N,M;
struct Matrix{
    ll m[35][35] = {0};
};
Matrix mul(Matrix A,Matrix B){
    Matrix res;
    for(int i = 0;i < N;i++){
        for(int j = 0;j < N;j++){
            for(int k = 0;k < N;k++){
                res.m[i][j] += A.m[i][k]*B.m[k][j];
            }
        }
    }
    return res;
}
Matrix mi(Matrix base,ll M){
    Matrix ans;
    for(int i = 0;i < N;i++){
        ans.m[i][i] = 1;
    }
    while(M){
        if(M & 1) ans = mul(ans,base);
        base = mul(base,base);
        M >>= 1;
    }
    return ans;
}
int main() {
    fast_io;
    cin >> N >> M;
    Matrix A;
    for(int i = 0;i < N;i++){
        for(int j = 0;j < N;j++){
            cin >> A.m[i][j];
        }
    }
    Matrix ans = mi(A,M);
    for(int i = 0;i < N;i++){
        for(int j = 0;j < N;j++){
            cout << ans.m[i][j] <<" ";
        }
        cout << "\n";
    }
    return 0;
}