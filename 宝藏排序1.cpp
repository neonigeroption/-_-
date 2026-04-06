#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 10;
int n;
vector<int> a;
int part(int L,int R){
    int pivot = a[L];
    while(L < R){
        while(L < R&&a[R] >= pivot){
            R--;
        }
        a[L] = a[R];

        while(L < R&&a[L] <= pivot){
            L++;
        }
        a[R] = a[L];
    }
    a[L] = pivot;
    return L;
}
void q_sort(int L,int R){
    if(L >= R) return ;
    int mid = part(L,R);
    q_sort(L,mid - 1);
    q_sort(mid + 1,R);
}
int main() {
    fast_io;
    cin >> n;
    for(int i = 0;i < n;i ++){
        int ai;cin >> ai;
        a.push_back(ai);
    }
    q_sort(0,n - 1);
    for(int i = 0;i < n;i ++){
        cout << a[i] <<" ";
    }
    return 0;
}