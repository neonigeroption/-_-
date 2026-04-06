#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
int a,b,c;
bool rui_year(int yr){
    return yr % 400 == 0 || (yr % 4 == 0 && yr % 100 != 0);
}
int M[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
bool rule(int y,int m,int d){
    int yr = y < 60?y + 2000:y + 1900;
    if(yr < 1960||yr > 2059) return false;
    if(m <= 0||m > 12) return false;
    int md = M[m];
    if(rui_year(yr) && m == 2){
        md++;
    }
    if(d <= 0||d > md) return false;
    return true; 
}
set<string> ans;
int main() {
    scanf("%d/%d/%d",&a,&b,&c);
    char str[20];
    //*rule 只能传年月日
    if(rule(a,b,c)){//*abc年月日
        int yr = a < 60?a + 2000:a + 1900;
        sprintf(str, "%04d-%02d-%02d", yr,b,c);
        ans.insert(str);
    }
    if(rule(c,a,b)){//*abc月日年
        int yr = c < 60?c + 2000:c + 1900;
        sprintf(str, "%04d-%02d-%02d", yr,a,b);
        ans.insert(str);
    }
    if(rule(c,b,a)){//*abc日月年
        int yr = c < 60?c + 2000:c + 1900;
        sprintf(str, "%04d-%02d-%02d", yr,b,a);
        ans.insert(str);
    }
    for(string s:ans){
        cout << s << "\n";
    }
    return 0;
}