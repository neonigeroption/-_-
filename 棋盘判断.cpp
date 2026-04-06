#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 2005;
int n,m;
int board[N][N];
int diff[N][N];
int main() {
    fast_io;
    cin >> n >> m;
    while(m--){
        int x1,y1,x2,y2;
        cin >> x1 >> y1 >> x2 >> y2;
        diff[x1][y1] ++;
        diff[x1][y2 + 1] --;
        diff[x2 + 1][y1] --;
        diff[x2 + 1][y2 + 1] ++;
    }
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= n;j++){
            board[i][j] = board[i][j - 1] + board[i - 1][j] - board[i - 1][j - 1] + diff[i][j];
            cout << board[i][j] % 2;
        }
        cout<<endl;
    }
    return 0;
}