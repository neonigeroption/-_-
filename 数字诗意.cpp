#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2*1e5 + 5;
ll a[N];
int n;
bool nopoetry(int x){
    int k = 1;
    while(x >= 0){
        if(x == 0) return false;
        x -= k;
        k++;
    }
    return true;
}
int main() {
    fast_io;
    cin >> n;
    int dele = 0;
    for(int i = 0;i < n;i++){
        cin >> a[i];
        if(nopoetry(a[i])) dele++;
    }
    cout << dele <<endl;
    return 0;
}