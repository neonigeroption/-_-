#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const ll N = 10000;
ll a[N];
int main() {
    fast_io;
    int all =  20230610;
    for(int i = 1;i <= N;i++){
      a[i] = i;
    }
    for(int i = 1;i <= N;i++){
      a[i] += a[i-1];
      all -= a[i];
      if(all < 0){
        cout << i - 1 <<endl;
        break;
      }
    }
    return 0;
}