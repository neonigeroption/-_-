#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
ll ans = 0;
bool check(int num){
    int cnt = 0;
    while(num){
        if(num & 1) cnt++;
        num = num >> 1;
    }
    if(cnt == 3) return true;
    return false;
}
void dfs(int idx,int num) {
    if(idx == 23){
        ans = num;
        return ;
    }
    num++;
    while(!check(num)) num++;
    dfs(idx+1,num);
}
int main() {
    fast_io;
    dfs(1,7);
    cout << ans <<endl;    
    return 0;
}