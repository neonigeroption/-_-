#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2*1e5 + 5;
int n;
bool cmp(const string& x,const string& y){
    return x + y  < y + x;
}
string s[N];
int main(){
    fast_io;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> s[i];
    }
    sort(s + 1,s + n + 1,cmp);
    for(int i = 1;i <= n;i++){
        cout << s[i];
    }
    return 0;
}