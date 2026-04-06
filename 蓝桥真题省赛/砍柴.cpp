#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
typedef long long ll;
const int T = 1e4 +5;
ll wood[T];
int t;
bool no_pri[100005];
ll pri[100005];
int cnt = 0;
void init(){
    no_pri[0] = no_pri[1] = true;
    for(int i = 2;i <= 100000;i++){
        if(!no_pri[i]){
            pri[++cnt] = i;
        }
        for(int j = 1;j <= cnt && 
            i * pri[j] <= 100000;j++){
                no_pri[i*pri[j]] = true;
                if(i % pri[j] == 0) break;
            }
    } 
}
ll dp[100005];
void Dp(){
    for(int i = 2;i <= 100000;i++){
        for(int j = 1;j <= cnt&&pri[j] <= i;j++){
            if(dp[i - pri[j]] == 0){
                dp[i] = 1;
                break;
            }
        }
    }
}
int main(){
    fast_io;
    init();
    Dp();
    cin >> t;
    for(int i = 1;i <= t;i++){
        cin >> wood[i];
        cout << dp[wood[i]] << "\n";
    }
    return 0;
}