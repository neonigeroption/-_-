#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;

int gcd(int a,int b){
    if(a%b == 0) return b;
    return gcd(b,a%b); 
}
int t;
int main() {
    fast_io;
    cin >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        cout << gcd(a,b) <<endl;
    }
    return 0;
}