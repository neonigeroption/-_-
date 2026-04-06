#include <bits/stdc++.h>
#include <iomanip> 
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

//! 物理防线：必须使用 double，绝对防止实数截断导致全盘崩溃！
struct point {
    double x;
    double y;
};

void dis(point pa, point pb, point pc) {
    //* 1. 构造向量
    //* 向量 AB = B点坐标 - A点坐标
    double AB_x = pb.x - pa.x;
    double AB_y = pb.y - pa.y;

    //* 向量 AC = C点坐标 - A点坐标
    double AC_x = pc.x - pa.x;
    double AC_y = pc.y - pa.y;

    /*! 
    //*【核心武器库：2D 向量叉积公式 (Cross Product)】
    //* 假设有两个向量：V1 = (x1, y1), V2 = (x2, y2)
    //* 它们的叉积计算公式为： V1 × V2 = x1 * y2 - x2 * y1
    //*
    //* 物理几何意义：
    //* 叉积结果的绝对值，完美等于这两个向量在平面上张成的【平行四边形的面积】。
    //* 在这里：
    //* V1 是向量 AB (平行四边形的底边)
    //* V2 是向量 AC (平行四边形的邻边)
    ========================================================= */
    
    //* 2. 叉积求平行四边形面积 (加上 abs 求绝对值，屏蔽方向的负号)
    double area = abs(AB_x * AC_y - AC_x * AB_y);

    //* 3. 求底边 AB 的物理长度 (勾股定理计算模长)
    double base = sqrt(AB_x * AB_x + AB_y * AB_y);

    //* 4. 降维打击：高 = 面积 / 底边
    //* 平行四边形的面积 = 底 × 高，直接除出点到直线的距离
    double dist = area / base;

    //* 格式化输出：保留 2 位小数并斩断缓冲区刷新
    cout << fixed << setprecision(2) << dist << "\n"; 
}

int main() {
    fast_io;
    int t;
    if (!(cin >> t)) return 0;
    
    point pa, pb, pc;
    while(t--) {
        cin >> pa.x >> pa.y;
        cin >> pb.x >> pb.y;
        cin >> pc.x >> pc.y;
        dis(pa, pb, pc);
    }
    return 0;
}