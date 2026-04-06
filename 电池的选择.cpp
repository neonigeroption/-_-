#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1005;
ll a[N];
int n;
ll max_ef = LLONG_MIN;
int main() {
    fast_io;
    cin >> n;
    for(int i = 0;i < n;i++){
        cin >> a[i];
    }
    for(int i = 0;i < n;i++){
        for(int j = 0;j < n;j++){
            if(i == j) continue;
            ll ef = a[i]*a[j] + a[i] - a[j];
            max_ef = max(ef,max_ef); 
        }
    }
    cout << max_ef <<endl;
    return 0;
}