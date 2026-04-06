#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
string s;string t;
string code[10];
int ans = 0;
void diff(){
    int n  = s.size();
    for(int i = 0;i < n;i++){
        string s_code = code[s[i] - '0'];
        string t_code = code[t[i] - '0'];
        for(int j = 0;j < 7;j++){
            if(s_code[j]^t_code[j]) ans ++;
        }
    }
}
int main(){
    fast_io; 
    code[0] = "1111110";code[1] = "0110000";code[2] = "1101101";
    code[3] = "1111001";code[4] = "0110011";code[5] = "1011011";
    code[6] = "1011111";code[7] = "1110000";code[8] = "1111111";
    code[9] = "1111011";
    cin >> s >> t;
    diff();
    cout << ans << endl;
    return 0;
}