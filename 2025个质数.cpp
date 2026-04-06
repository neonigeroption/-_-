#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 100000;
ll cnt = 0;
bool no_pri[N];
void get_prime(ll cnt){
    no_pri[0] = no_pri[1] = true;
    for(int i = 2;i < N;i++){
        if(!no_pri[i]){
            cnt ++;
            for(ll j = 1LL*i*i;j <= N;j += i){
                no_pri[j] = true;
            }
            if(cnt == 2025){
                cout << i << endl;
                return ;
            }
        }
    }
}
int main() {
    fast_io;
    get_prime(0);
    return 0;
}