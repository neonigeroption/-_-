#include<bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
typedef long long ll;
struct matrix{
    int xa,xb;
    int ya,yb;
};
struct line{
    int x;
    int sty,edy;
    int st;
};
const int N = 1e4 + 5;
matrix M[N];
line l[2*N];
int n;
bool cmp(line a,line b){
    return a.x < b.x;
}
struct Node{
    int cnt;
    int len;
    int l;
    int r;
};
Node tr[40005];
void pushup(int u){
    if(tr[u].cnt > 0){
        tr[u].len = tr[u].r - tr[u].l + 1;
    }else if(tr[u].cnt == 0 && tr[u].l == tr[u].r){
        tr[u].len = 0;
    }else if(tr[u].cnt == 0){
        tr[u].len = tr[u << 1].len + tr[u << 1|1].len;
    }
}
void build(int u,int l,int r){
    tr[u].l = l;
    tr[u].r = r;
    if(l == r) return ;
    int mid = l + (r - l) / 2;
    build(u << 1,l,mid),build(u << 1|1,mid + 1,r);
}
void modify(int u,int l,int r,int st){
    if(tr[u].l >= l && tr[u].r <= r){
        tr[u].cnt += st;
    }else{
        int mid = tr[u].l + (tr[u].r - tr[u].l) / 2;
        if(l <= mid){
            modify(u << 1,l,r,st);
        }
        if(r > mid){
            modify(u << 1|1,l,r,st);
        }
    }
    pushup(u);
}
int main(){
    fast_io;
    cin >> n;
    for(int i = 0;i < n;i++){
        cin >> M[i].xa >> M[i].ya >> M[i].xb >> M[i].yb;
        l[i].x = M[i].xa;
        l[i].sty = M[i].ya,l[i].edy = M[i].yb;
        l[i].st = 1;
        l[i + n].x = M[i].xb;
        l[i + n].sty = M[i].ya,l[i + n].edy = M[i].yb;
        l[i + n].st = -1;
    }//*0 到 n - 1 st line; n 到 2n - 1 ed line;
    sort(l,l + 2*n,cmp);
    build(1,0,10000);
    ll ans = 0;
    for(int i = 0;i <= 2*n - 1;i++){
        if(i > 0){
            ans += tr[1].len * (l[i].x - l[i - 1].x);
        }
        modify(1,l[i].sty,l[i].edy - 1,l[i].st);
    }
    cout << ans << "\n";
    return 0;
}