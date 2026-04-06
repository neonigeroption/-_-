#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1005;
int n;
int a[N];
int odd[N];
int even[N];
int main() {
    fast_io;
    cin >> n;
    int o = 1,e = 1;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        if(a[i] % 2) odd[o++] = a[i];
        else even[e++] = a[i];
    }
    sort(odd + 1,odd + o);
    sort(even + 1,even + e);
    for(int i = 1;i <= o - 1;i++){
        a[i] = odd[i];
    }
    for(int i = o;i <= n;i++){
        a[i] = even[i - o + 1];
    }
    for(int i = 1;i <= n;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}