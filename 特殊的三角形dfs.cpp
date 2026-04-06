#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int t;
const int N = 1000005;
ll s[N];
void init(){
    for(int a = 2;a <= 100;a++){
        for(int b = a + 1;;b++){
            if(a * b * b > 1e6) break;
            for(int c = b + 1;;c++){
                if(c >= a + b) break;
                ll v = 1LL*a * b * c;
                if(v > 1e6) break;
                s[v]++;
            }
        }
    }
    for(int i = 1;i <= 1e6;i++){
        s[i] += s[i-1];
    }
}
int main(){
    fast_io;
    cin >> t;
    init();
    while(t--){
        int l,r;
        cin>>l>>r;
        cout<<s[r] - s[l-1]<<endl;
    }    
    return 0;
}