#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
typedef long long ll;
ll n;
ll max(ll a,ll b){
    return a > b?a:b;
}
int main(){
    fast_io;
    cin >> n;
    ll Max = n;
    for(ll i = 1;i <= n;i++){
        ll num = i;
        while(num != 1){
            if(num % 2){
                num = num * 3 + 1;
                Max = max(Max,num);
            }else{
                num = num / 2;
                Max = max(Max,num);
            }
        }
    }

    cout << Max << endl;
    return 0;
}