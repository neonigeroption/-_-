#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
const int N = 1000005;
int n;
int a[N];
int vis[N];
int done[N];
int ans = 0;
void dfs(int u,int step){
    vis[u] = step;
    int v = a[u];
    if(vis[v] == 0){
        dfs(v,step + 1);
    }else{
        int len = step - vis[v] + 1;
        ans = max(ans,len);
        return ; 
    }
    done[u] = true;
    vis[u] = 0;
}
int main(){
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++){
        if(!done[i]){
            dfs(i,1);
        }
    }
    cout<<ans<<endl;
    return 0;
}