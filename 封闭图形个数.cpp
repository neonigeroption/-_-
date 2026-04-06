#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const ll N = 2*1e5 + 5;
ll n;
struct type{
    int val;
    int cod;
};
type g[N];
int code[10];
int cod(int x){
    int ans = 0;
    while(x){
        ans += code[x % 10];
        x /= 10;
    }
    return ans;
}
bool cmp(type x,type y){
    if(x.cod == y.cod) return x.val < y.val;
    return x.cod < y.cod;
}
int main() {
    fast_io;
    code[1] = code[2] = code[3] = code[5] = code[7] = 0;
    code[0] = code[4] = code[6] = code[9] = 1;
    code[8] = 2;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> g[i].val;
        g[i].cod = cod(g[i].val);
    }
    sort(g + 1,g + n + 1,cmp);
    for(int i = 1;i <= n;i++){
        cout << g[i].val <<" ";
    }
    return 0;
}