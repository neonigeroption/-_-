#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int n,m;
const int N = 1e5 + 10;
vector<int> L;
vector<int> R;
int mined = 0;
int zeros = 0;
int main() {
    fast_io;
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        int a;
        cin >> a;
        if(a < 0) L.push_back(-a);
        else if(a > 0) R.push_back(a);
        else zeros++;
    }
    sort(L.begin(),L.end());
    sort(R.begin(),R.end());
    for(int i = 0;i <= L.size();i++){
        ll l_dis = i == 0?0:L[i - 1];
        if(l_dis > m) break;//*左边到不了
        ll r_dis_1 = m - 2 * l_dis;//*先左
        ll r_dis_2 = (m - l_dis) / 2;//*先右
        ll r_dis = max(r_dis_1,r_dis_2);
        int j = upper_bound(R.begin(),R.end(),r_dis) - R.begin();
        mined = max(mined,i + j);
    }
    mined += zeros;
    cout << mined << endl;
    return 0;
}