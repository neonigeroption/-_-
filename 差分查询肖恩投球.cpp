#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 10;
int a[N];
int diff[N];
int n,q;

int main() {
    fast_io;
    cin >> n >> q;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        diff[i] = a[i] - a[i - 1];
    }
    while(q--){
        int l,r,c;
        cin >> l >> r >> c;
        diff[l] += c;
        diff[r + 1] -= c;
    }
    for(int i = 1;i <= n;i++){
        a[i] = diff[i] + a[i - 1];
        cout << a[i] <<" ";
    }
    return 0;
}