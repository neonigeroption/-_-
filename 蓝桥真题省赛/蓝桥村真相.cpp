#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll n,t;
const int N = 1e5 + 5;
int main() {
    fast_io;
    cin >> t;
    while(t--){
        cin >> n;
        if(n % 3 == 0) cout << n/3 * 3 + n<< "\n";
        else cout << n << "\n";
    }
    return 0;
}