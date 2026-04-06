const fs = require('fs');
const path = require('path');

const statements = {
    "经典背包.cpp": "有N件物品和一个容量为V的背包，每件物品有体积w和价值v。求装入背包的最大总价值。",
    "二维前缀和.cpp": "给定n*m的矩阵，多次查询左上角到右下角确定的子矩阵内部所有元素的和。",
    "N皇后.cpp": "在N*N的棋盘上摆放N个皇后，使其不能互相攻击（同行同列反斜线），求所有可能的方案数。",
    "区间更新.cpp": "给定数组和多次区间[l,r]加上c的操作。所有操作后，输出最终数组。（利用差分数组求解）",
    "bfs走迷宫.cpp": "给定n*m的网格地图包含障碍，求从起点到终点不能穿过障碍物的最短步数。",
    "蓝桥真题省赛/分巧克力.cpp": "有N块形状各异的矩形巧克力，将其切成K块边长相同的正方形巧克力。求能切出的最大正方形边长。",
    "蓝桥骑士.cpp": "（类似导弹拦截）在O(N log N)的时间复杂度内求序列的最长严格单调递增子序列的长度。",
    "数的幂次.cpp": "给定a, b, p，快速计算 a^b mod p 的值（要求时间复杂度O(log b)）。",
    "电影放映计划（完全背包）.cpp": "有多种物品，每种物品无限件可用，背包总容量有限。求解总价值最大的组合方案。",
    "蓝桥真题省赛/大臣的旅差.cpp": "N个城市依靠树状结构道路相连。走第k条路的费用逐渐变贵（10,11..）。求树上距离最远的两个城市之间的总花费（树的直径）。",
    "状压dp吃糖.cpp": "有N包各K颗的糖果，糖果口味共M种。求尝遍所有M种口味最少需要买几包糖果？若无法做到输出-1。",
    "蓝桥真题省赛/连通块.cpp": "初始N个独立的点，提供不断的连边操作（合并集合），中间穿插询问某两个点是否属于同一连通块。",
    "蓝桥真题省赛/密码脱落.cpp": "一个只包含字母的字符串任意位置掉落了若干字符。求要使其重新拼成回文串，最少需要补上几个字符？",
    "血色先锋队_多源bfs.cpp": "n*m的地图上有A个感染源，每秒向四周扩散。另外给定B个目标点坐标，求出每一个目标点被感染的最短时间。",
    "合唱队形.cpp": "一排N个人，已知每个人身高，最少去掉几人能使得剩下的人排成山峰状（先单调递增再单调递减）？",
    "三维差分.cpp": "长方体空间的战舰被反复进行三维子区域[x1,x2][y1,y2][z1,z2]的扣血，求第几次攻击导致某一网格战舰完全解体（配合二分答案和三维差分查询）。",
    "逆序对的数量.cpp": "求一个长度为N的序列中的逆序对总量（即前一个数字大于后一个数字的配对数量），用归并排序解决。",
    "李白打酒dp.cpp": "原始壶中有2斗酒。遇到店N次酒翻倍，遇花M次喝一斗。已知最后一次遇花且酒喝光，求多少种可能的遇花店顺序。",
    "异或和公式.cpp": "给定数组，求所有数段相互异或计算组合的结果。利用按位计算技巧将复杂度从O(N^2)降低到O(N)。",
    "方阵幂次.cpp": "求一个N*N方阵在取模意义下的k次方结果（矩阵乘法配合快速幂思想）。"
};

const baseDir = "d:\\vscode";

for (const [file, stmt] of Object.entries(statements)) {
    const filePath = path.join(baseDir, file);
    if (!fs.existsSync(filePath)) continue;

    let content = fs.readFileSync(filePath, 'utf8');
    
    // We already injected: /*\n * 【蓝桥杯冲刺复现】\n * 知识点... \n */
    const regex = /\/\*\n \* 【蓝桥杯冲刺复现】\n \* (知识点:.*?)\n \*\/\n/;
    const match = content.match(regex);
    
    if (match) {
        const newBlock = `/*\n * 【蓝桥杯冲刺复现】\n * >>> 题目大意：\n * ${stmt}\n * \n * >>> ${match[1]}\n * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）\n */\n`;
        content = content.replace(regex, newBlock);
        fs.writeFileSync(filePath, content, 'utf8');
        console.log(`Updated ${file}`);
    } else if (!content.includes('题目大意')) {
        const newBlock = `/*\n * 【蓝桥杯冲刺复现】\n * >>> 题目大意：\n * ${stmt}\n * （提示：复现前可以把这行注释以下的真实代码隐藏或删除！）\n */\n`;
        content = newBlock + content;
        fs.writeFileSync(filePath, content, 'utf8');
        console.log(`Prepended to ${file}`);
    }
}
