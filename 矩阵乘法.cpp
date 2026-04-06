#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,m,k;
const int N = 1005;
int a[N][N];int b[N][N];ll c[N][N];
int main() {
    fast_io;
    cin >> n >> m >> k;
    for(int i = 0;i < n;i++){
        for(int j = 0;j < m;j++){
            cin >> a[i][j];
        }
    }
    for(int i = 0;i < m;i++){
        for(int j = 0;j < k;j++){
            cin >> b[i][j];
        }
    }
    for(int i = 0;i < n;i++){
        for(int j = 0;j < k;j++){
            ll sum = 0;
            for(int p = 0;p < m;p++){
                sum += a[i][p]*b[p][j];
            }
            c[i][j] = sum;
        }
    }
    for(int i = 0;i < n;i++){
        for(int j = 0;j < k;j++){
            cout << c[i][j]<<" ";
        }
        cout << endl;
    }
    return 0;
}