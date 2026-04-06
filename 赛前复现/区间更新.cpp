/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 给定数组和多次区间[l,r]加上c的操作。所有操作后，输出最终数组。（利用差分数组求解）
 * 
 * >>> 知识点: 一维差分模板 | 复现目标: 差分建表→区间加→前缀还原一气呵成
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 10;
int n,m;
int a[N];
int diff[N];
int main() {
    fast_io;
    while(cin >> n >> m){
        for(int i = 1;i <= n;i ++){
            cin >> a[i];
            diff[i] = a[i] - a[i-1];
        }
        while(m--){
            int x;int y;int z;
            cin >> x >> y >> z;
            diff[x] += z;
            diff[y + 1] -= z;
        }
        for(int i = 1;i <= n;i ++){
            a[i] = a[i - 1] + diff[i];//*累加还原差分
            cout << a[i] << " ";
        }
        cout << endl;
    }
    return 0;
}