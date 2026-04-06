#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2005;
int ab[N];
int n;
ll min_diff = INT_MAX;
int main() {
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> ab[i];
    }
    for(int j = n + 1;j <= 2*n;j++){
        cin >> ab[j];
    }
    sort(ab + 1,ab + 2*n + 1);//*左闭右开区间
    for(int i = 1;i <= n + 1;i++){
        int j = i + n - 1;
        ll diff = ab[j] - ab[i];
        min_diff = min(min_diff,diff);
    }
    cout << min_diff << endl;
    return 0;
}