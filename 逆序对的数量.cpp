/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 求一个长度为N的序列中的逆序对总量（即前一个数字大于后一个数字的配对数量），用归并排序解决。
 * 
 * >>> 知识点: 归并排序
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
typedef long long ll;
const int N = 1e5 + 10;
int n;
ll ans = 0;
int a[N];
int temp[N];
void merge_sort(int L,int R){
    if(L >= R) return ;
    int mid = L + (R - L)/2;
    merge_sort(L,mid);
    merge_sort(mid + 1,R);
    int i = L,j = mid + 1,k = L;
    while(i <= mid && j <= R){
        if(a[i] <= a[j]){
            temp[k++] = a[i++];
        }else{
            ans += mid - i + 1;
            temp[k++] = a[j++];
        }
    }
    while(i <= mid){
        temp[k++] = a[i++];
    }
    while(j <= R){
        temp[k++] = a[j++];
    }
    for(int i = L;i <= R;i++){
        a[i] = temp[i];
    }
}
int main(){
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    merge_sort(1,n);
    cout << ans <<endl;
}