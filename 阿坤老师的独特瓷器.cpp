#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e5 + 10;
struct China{
    int d;
    int h;
};
China a[N];
int n;
bool cmp(China x,China y){
    if(x.d == y.d){
        return x.h < y.h;
    }
    return x.d > y.d;
}//*固定一个维度排序
int maxh = 0;
int main() {
    fast_io;
    cin >> n;
    for(int i = 0;i < n;i++){
        cin >> a[i].d;
        cin >> a[i].h;
    }
    sort(a,a + n,cmp);//*左闭右开[0,n);
    int ans = 0;
    for(int i = 0;i < n;i++){
        maxh = max(maxh,a[i].h);
        if(a[i].h < maxh) continue;
        ans++;
    }
    cout << ans <<endl;
}