#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;

int ans = 0;

int main() {
    fast_io;
    unsigned int x;
    cin >> x;
    while(x){
      if(x & 1) ans++;
      x = x >> 1;
    }
    cout << ans << endl;
    return 0;
}