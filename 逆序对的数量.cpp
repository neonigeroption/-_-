/*
 * 【蓝桥杯冲刺复现】
 * 知识点: 归并排序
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