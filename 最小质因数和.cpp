#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 3*1e6 + 5;
int cnt = 0;
int pri[N];
bool no_pri[N];
ll sum[N];
void init(){
    for(int i = 2;i < N;i++){
        if(!no_pri[i]){
            pri[cnt++]  = i;
            sum[i] = i;
        }
        for(int j = 0;j < cnt&&i * pri[j] < N;j++){
            no_pri[i*pri[j]] = true;
            sum[i*pri[j]] = pri[j];
            if(i % pri[j] == 0) break;
        }
    }

    for(int i = 1;i < N;i++){
        sum[i] += sum[i - 1];
    }
}

int main() {
    fast_io;
    int T;
    cin >> T;
    init();
    while(T--){
        int n;
        cin >> n;
        cout << sum[n] << "\n";
    }
    return 0;
}