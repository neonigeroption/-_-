#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
string s;
string res;
int main(){
    getline(cin,s);
    int n = s.size();
    bool is_fst = true;
    for(int i = 0;i < n;i++){
        if(s[i] == ' '){
            if(!res.empty() && res.back() != ' '){
                res += ' ';
                is_fst = true;
            }
            continue;
        }//*先处理空格去重;
        if(!res.empty() && res.back() != ' '){
            if(isalpha(res.back()) && isdigit(s[i])||
                isalpha(s[i]) && isdigit(res.back())){
                    res += '_';
            }
        }//*然后加“_";
        if (is_fst) {//*处理首，toupper字典是不是字母
            res += toupper(s[i]);//*数字没事，直接返回数字本身
            is_fst = false; 
        } else {
            res += s[i];
        }
    }
    cout << res << "\n";
    return 0;
}