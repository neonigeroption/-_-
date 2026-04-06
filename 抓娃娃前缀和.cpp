#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,m;
const int N = 1000050;
int mid[2*N];
int sum[2*N] = {0};
int main() {
    fast_io;
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        int l,r;
        cin >> l >> r;
        sum[l+r]++;
    }
    for(int i = 1;i <= 2*N;i++){
        sum[i] += sum[i - 1];
    }
    for(int j = 1;j <= m;j++){
        int L,R;
        cin >> L >> R;
        cout<<sum[2*R] - sum[2*L - 1]<<endl;
    }
    return 0;
}