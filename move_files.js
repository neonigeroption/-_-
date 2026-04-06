const fs = require('fs');
const path = require('path');

const files = [
    "经典背包.cpp",
    "二维前缀和.cpp",
    "N皇后.cpp",
    "区间更新.cpp",
    "bfs走迷宫.cpp",
    "蓝桥真题省赛/分巧克力.cpp",
    "蓝桥骑士.cpp",
    "数的幂次.cpp",
    "电影放映计划（完全背包）.cpp",
    "蓝桥真题省赛/大臣的旅差.cpp",
    "状压dp吃糖.cpp",
    "蓝桥真题省赛/连通块.cpp",
    "蓝桥真题省赛/密码脱落.cpp",
    "血色先锋队_多源bfs.cpp",
    "合唱队形.cpp",
    "三维差分.cpp",
    "逆序对的数量.cpp",
    "李白打酒dp.cpp",
    "异或和公式.cpp",
    "方阵幂次.cpp"
];

const baseDir = "d:\\vscode";
const targetDirName = "赛前复现";
const targetDirPath = path.join(baseDir, targetDirName);

// Create the target directory if it doesn't exist
if (!fs.existsSync(targetDirPath)) {
    fs.mkdirSync(targetDirPath);
}

const tableMap = new Map();

for (const relPath of files) {
    const oldPath = path.join(baseDir, relPath);
    const fileName = path.basename(relPath);
    const newRelPath = `${targetDirName}/${fileName}`;
    const newPath = path.join(baseDir, newRelPath);

    if (fs.existsSync(oldPath)) {
        // Move the file
        fs.renameSync(oldPath, newPath);
        console.log(`Moved ${relPath} -> ${newRelPath}`);
        tableMap.set(relPath, newRelPath);
    } else {
        // If it's already in the target directory, still add it to the mapping
        if (fs.existsSync(newPath)) {
            tableMap.set(relPath, newRelPath);
        } else {
            console.log(`File not found: ${relPath}`);
        }
    }
}

// Update the markdown file
const mdPath = path.join(baseDir, ".vscode", "蓝桥冲刺计划.md");
if (fs.existsSync(mdPath)) {
    let mdContent = fs.readFileSync(mdPath, 'utf8');
    let changed = false;
    
    for (const [oldRel, newRel] of tableMap.entries()) {
        const oldCode = `\`${oldRel}\``;
        const newCode = `\`${newRel}\``;
        if (mdContent.includes(oldCode)) {
            mdContent = mdContent.replaceAll(oldCode, newCode);
            changed = true;
        }
    }
    
    if (changed) {
        fs.writeFileSync(mdPath, mdContent, 'utf8');
        console.log("Updated markdown file paths!");
    } else {
        console.log("Markdown file unchanged (paths already matched).");
    }
}
