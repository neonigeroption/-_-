#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
int n,q;
int main(){
    fast_io;
    cin>>n>>q;
    vector<int> lit(n + 2,0);
    vector<long long> dif(n + 2,0);
    for(int i = 1;i <= n;i++){
        cin >> lit[i];
        dif[i] = lit[i] - lit[i - 1];
    }
    while(q--){
        int l,r,x;
        cin >> l >> r >> x;
        dif [l] += x;
        dif [r + 1] -= x;

    }
    for(int i = 1;i <= n;i++){
        dif[i] += dif[i-1];
        if(dif[i] < 0){
            cout << 0 << " ";
        }else{
            cout << dif[i] << " ";
        }
    }
}