#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;
int memo[35];
int dfs(int depth){
    if(depth == 0) return 0;
    if(depth == 1) return 1;
    if(memo[depth] != -1) return memo[depth];
    memo[depth] =  dfs(depth - 1) + dfs(depth - 2);
    return memo[depth];
}
int main(){
    fast_io;
    memset(memo,-1,sizeof(memo));
    dfs(30);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        cout<<dfs(n)<<endl;
    }
    return 0;
}