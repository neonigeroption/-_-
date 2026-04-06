/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 给定n*m的矩阵，多次查询左上角到右下角确定的子矩阵内部所有元素的和。
 * 
 * >>> 知识点: 二维前缀和模板 | 复现目标: 二维前缀和建表/查询公式
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
int n,m,q;
int qx1,qy1,qx2,qy2;
const int N = 1005;
int a[N][N];
int s[N][N];
void sum(){
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            s[i][j] = s[i-1][j] + s[i][j-1] - s[i-1][j-1] + a[i][j];
        }
    }
}
void diff(){
    cout<<s[qx2][qy2] - s[qx1-1][qy2] - s[qx2][qy1-1] + s[qx1-1][qy1-1]<<endl;
}
int main(){
    fast_io;
    memset(a,0,sizeof(a));
    memset(s,0,sizeof(s));
    cin>>n>>m>>q;
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= m;j++){
            cin >> a[i][j];
        }
    }
    sum();
    while(q--){
        cin>>qx1>>qy1>>qx2>>qy2;
        diff();        
    }
    return 0;
}