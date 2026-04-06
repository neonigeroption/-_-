const fs = require('fs');
const path = require('path');

const data = {
    "经典背包.cpp": "知识点: 0-1 背包模板 | 复现目标: 闭眼写出 0-1 背包状态转移",
    "二维前缀和.cpp": "知识点: 二维前缀和模板 | 复现目标: 二维前缀和建表/查询公式",
    "N皇后.cpp": "知识点: DFS 回溯模板 | 复现目标: 回溯剪枝写法烂熟于心",
    "区间更新.cpp": "知识点: 一维差分模板 | 复现目标: 差分建表→区间加→前缀还原一气呵成",
    "bfs走迷宫.cpp": "知识点: BFS 最短路模板 | 复现目标: BFS 队列写法 + 方向数组 + vis 判重",
    "蓝桥真题省赛/分巧克力.cpp": "知识点: 二分答案 | 复现目标: 二分答案 check 函数设计",
    "蓝桥骑士.cpp": "知识点: LIS 贪心+二分 O(n log n) | 复现目标: LIS 的贪心数组维护 + lower_bound 替换逻辑",
    "数的幂次.cpp": "知识点: 快速幂模板 | 复现目标: 快速幂位运算写法",
    "电影放映计划（完全背包）.cpp": "知识点: 完全背包 + 冷却时间 | 复现目标: 完全背包正向遍历",
    "蓝桥真题省赛/大臣的旅差.cpp": "知识点: 树的直径 DFS | 复现目标: 树的直径 = DFS 维护最长+次长路径",
    "状压dp吃糖.cpp": "知识点: 状态压缩 DP | 复现目标: bitmask 状态设计 + 转移",
    "蓝桥真题省赛/连通块.cpp": "知识点: 并查集 | 复现目标: 并查集 find/merge + 路径压缩",
    "蓝桥真题省赛/密码脱落.cpp": "知识点: 区间 DP | 复现目标: 区间 DP 枚举长度→枚举起点的套路",
    "血色先锋队_多源bfs.cpp": "知识点: 多源 BFS | 复现目标: 多源 BFS 初始化所有源点入队",
    "合唱队形.cpp": "知识点: 双向 LIS",
    "三维差分.cpp": "知识点: 三维差分 + 二分",
    "逆序对的数量.cpp": "知识点: 归并排序",
    "李白打酒dp.cpp": "知识点: 三维 DP",
    "堆计数.cpp": "知识点: 组合数 + 逆元",
    "异或和公式.cpp": "知识点: 按位贡献",
    "方阵幂次.cpp": "知识点: 矩阵快速幂"
};

const baseDir = "d:\\vscode";

for (const [file, desc] of Object.entries(data)) {
    const filePath = path.join(baseDir, file);
    if (fs.existsSync(filePath)) {
        let content = fs.readFileSync(filePath, 'utf8');
        if (!content.includes('知识点')) {
            const comment = `/*\n * 【蓝桥杯冲刺复现】\n * ${desc}\n */\n`;
            fs.writeFileSync(filePath, comment + content, 'utf8');
            console.log(`Updated ${file}`);
        } else {
            console.log(`Skipped ${file} (already has comments)`);
        }
    } else {
        console.log(`File not found: ${file}`);
    }
}
