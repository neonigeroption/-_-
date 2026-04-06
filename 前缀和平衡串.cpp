#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int max_len = 0;
map<int,int> idx_psum;
int main() {
    fast_io;
    string s;
    cin >> s;
    int n = s.size();
    int sum = 0;
    idx_psum.insert({0,0});
    for(int i = 1;i <= n;i++){
        if(s[i - 1] == 'L') sum++;
        else sum--;
        if(idx_psum.count(sum)){
            int old_idx = idx_psum[sum];
            max_len = max(max_len,i - old_idx);
        }else{
            idx_psum[sum] = i;//*map仅仅存最早值
        }
    }
    cout << max_len <<endl;
    return 0;
}