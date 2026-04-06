#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int T;
struct point{
    double x;
    double y;
};
void area(point a,point b,point c){
    double ACx = c.x - a.x,ACy = c.y - a.y;
    double ABx = b.x - a.x,ABy = b.y - a.y;
    double area = abs(ACx*ABy - ABx*ACy) / 2;
    printf("%.2f\n",area);
}
int main(){
    cin >> T;
    point a,b,c;
    while(T--){
        cin >> a.x >> a.y;
        cin >> b.x >> b.y;
        cin >> c.x >> c.y;
        area(a,b,c);
    }
    return 0;
}