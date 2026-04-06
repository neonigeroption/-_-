#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,l,r,x;
int a[20];
int cnt = 0;
int sum = 0;
int minn = 1e6;
int maxn = -1e6;
vector<int> chosen;

bool check(){
  set<int> diff;
  for(int i = 0;i < chosen.size();i++){
    diff.insert(chosen[i]);
  }
  return diff.size() >= 3;
}
void dfs(int idx,int sum,int maxn,int minn) {
  if(idx == n + 1){
      if(sum >= l && sum <= r 
        && maxn - minn >= x&&check()){
        cnt ++;
      }
    return ;//*选完了
  }
  chosen.push_back(a[idx]); 
  dfs(idx + 1,sum + a[idx],max(maxn,a[idx]),min(minn,a[idx]));
  chosen.pop_back(); 
  dfs(idx + 1,sum + 0,maxn,minn);
}
int main() {
    fast_io;
    cin >> n >> l >> r >> x;
    for(int i = 1;i <= n;i++){
      cin >> a[i];
    }
    dfs(1,a[0],maxn,minn);
    cout << cnt <<endl; 
    return 0;
}