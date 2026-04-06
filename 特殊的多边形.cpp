#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int t,n;
const int N = 100005;
ll s[N];
void dfs(int depth, int last, long long mul, int sum) {
    if (mul > 100000) return;

    if (depth == n) {
        int rest = sum - last;
        if(rest > last){
            s[mul]++;
        }
        return;
    }
    for (int i = last + 1;;i++) {
        if(mul * i > 1e5) return ;
        dfs(depth + 1,i,mul*i,sum + i);
    }
}
int main(){
    fast_io;
    cin >> t >> n;
    dfs(0,0,1,0);
    for(int i = 1;i <= 1e5;i++){
        s[i] += s[i-1];
    }
    while(t--){
        int l,r;
        cin>>l>>r;
        cout<<s[r] - s[l-1]<<endl;
    }    
    return 0;
}