#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 16384 + 5;
int a[N] = {0};
int sum[N] = {0};
int n;

int main() {
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    vector<int> cnt(20000, 0); 
    cnt[0] = 1; 
    int cur_xor = 0;
    ll all = n*(n + 1)/2;
    ll odd = 0; 
    for(int i = 1; i <= n; i++){
        cur_xor ^= a[i];
        for(int k = 0;k*k <= 16383;k++){
            int sq  = k*k;
            int tar = cur_xor ^ sq; 
            if(tar <= 16383){
                odd += cnt[tar];
            }            
        }
        cnt[cur_xor]++;
    }
    ll ans = all - odd;
    cout << ans <<endl;
    return 0;
}