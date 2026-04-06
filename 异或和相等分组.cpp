#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int t;
int n;
int a[1005];
int main() {
    fast_io;
    cin >> t;
    while(t--){
        cin >> n;
        int sum = 0;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            sum ^= a[i];
        }
        if(sum == 0) cout <<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    
    return 0;
}