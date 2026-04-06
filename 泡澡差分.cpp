#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;

ll n,w;
const int T = 2*1e5 + 10;
ll diff[T];
int main() {
    fast_io;
    cin >> n >> w;
    for(int i = 1;i <= n;i++){
        int s,t,p;
        cin >> s >> t >> p;
        diff[s] += p;
        diff[t] -= p;
    }
    ll water = 0;
    for(int i = 0;i < T;i++){
        water += diff[i];
        if(water > w){
            cout << "No" <<endl;
            return 0;
        }
    }
    cout << "Yes" <<endl;
    return 0;
}