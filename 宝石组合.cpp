#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n;
const int N = 1e5 + 5;
int h[N];
int cnt[N];
int main() {
    fast_io;
    cin >> n;
    for(int i = 0;i < n;i++){
        cin >> h[i];
        cnt[h[i]]++;
    }
    sort(h,h + n);
    for(int k = 100000;k >= 1;k--){//*原公式就是求三个数gcd；
        ll sum = 0;
        for(int j = k;j <= 100000;j+=k){
            sum += cnt[j];
            if(sum >= 3){
                int picked = 0;
                for(int i = 0;i < n;i++){
                    if(h[i] % k == 0){
                        cout << h[i] << " ";
                        picked++;
                    }
                    if(picked == 3){
                        return 0;
                    }
                }
            }
        }
    }
    return 0;
}