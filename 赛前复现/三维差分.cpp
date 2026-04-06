/*
 * 【蓝桥杯冲刺复现】
 * >>> 题目大意：
 * 长方体空间的战舰被反复进行三维子区域[x1,x2][y1,y2][z1,z2]的扣血，求第几次攻击导致某一网格战舰完全解体（配合二分答案和三维差分查询）。
 * 
 * >>> 知识点: 三维差分 + 二分
 * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）
 */
#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
typedef long long ll;
const int N = 1e6 + 5;
int a,b,c,m;
int cube[N];
ll diff[N];
ll sum[N];
int get_id(int i, int j ,int k){
    if(i > a||j > b||k > c) return 0;
    return (i - 1)*b*c + (j - 1)*c + (k - 1) + 1;
}
struct Attack {
    ll la, ra, lb, rb, lc, rc, h;
} attacks[N];
bool check(int mid){
    memset(diff,0,sizeof(diff));
    for(int i = 1;i <= mid;i++){
        int la = attacks[i].la,lb = attacks[i].lb,lc = attacks[i].lc;
        int ra = attacks[i].ra,rb = attacks[i].rb,rc = attacks[i].rc;
        ll h = attacks[i].h;
        diff[get_id(la,lb,lc)]+= h;
        diff[get_id(ra + 1,lb,lc)]-= h;
        diff[get_id(la,rb + 1,lc)]-= h;
        diff[get_id(la,lb,rc + 1)]-= h;
        diff[get_id(ra + 1,rb + 1,lc)]+= h;
        diff[get_id(la,rb + 1,rc + 1)]+= h;
        diff[get_id(ra + 1,lb,rc + 1)]+= h;
        diff[get_id(ra + 1,rb + 1,rc + 1)]-= h; 
    }
    for(int i = 1; i <= a; i++){
        for(int j = 1; j <= b; j++){
            for(int k = 1; k <= c; k++){
                if(i > 1) diff[get_id(i, j, k)] += diff[get_id(i - 1, j, k)]; 
            }
        }
    }
    for(int i = 1; i <= a; i++){
        for(int j = 1; j <= b; j++){
            for(int k = 1; k <= c; k++){
                if(j > 1) diff[get_id(i, j, k)] += diff[get_id(i ,j - 1, k)];
            }
        }
    }
    for(int i = 1; i <= a; i++){
        for(int j = 1; j <= b; j++){
            for(int k = 1; k <= c; k++){
                if(k > 1) diff[get_id(i, j, k)] += diff[get_id(i ,j, k - 1)];
            }
        }
    }
    for(int i = 1;i <= get_id(a,b,c);i++){
        if(diff[i] > cube[i]) return true;
    }
    return false;
}
int main() {
    cin >> a >> b >> c >> m;
    for(int i = 1;i <= a;i++){
        for(int j = 1;j <= b;j++){
            for(int k = 1;k <= c;k++){
                int id = get_id(i,j,k);
                cin >> cube[id];
            }
        }
    }
    for(int i = 1;i <= m;i++){
        cin >> attacks[i].la >> attacks[i].ra >> attacks[i].lb >> attacks[i].rb
        >> attacks[i].lc >> attacks[i].rc >> attacks[i].h;
    }
    int l = 1,r = m;
    int ans = 0;
    while(l <= r){
        int mid = l + (r - l)/2;
        if(check(mid)){
            ans = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    cout << ans <<endl;
    return 0;
}
