#include <iostream>
#include <ctime>
#include <cstdlib>
#include <cstring>
using namespace std;

// 函數原型
void generation(char world[][80]);
void initializeSeed(char world[][80]);

int main() {
    srand(time(NULL));
    string option;
    char world[22][80];

    // 初始化世界種子
    initializeSeed(world);

    // 顯示初始世界
    for (int i = 0; i < 22; i++) {
        for (int j = 0; j < 80; j++) {
            cout << world[i][j];
        }
        cout << endl;
    }
    cout << endl;

    // 開始進行世代演化
    do {
        generation(world);
        cout << "Do you want to go to next generation? (Y/N): ";
        cin >> option;
    } while (option == "Y" || option == "y");

    return 0;
}

// 初始化種子
void initializeSeed(char world[][80]) {
    // 清空世界
    for (int i = 0; i < 22; i++) {
        for (int j = 0; j < 80; j++) {
            world[i][j] = ' ';
        }
    }

    // 隨機產生五個星號作為種子
    int starCount = 0;
    while (starCount < 5) {
        int row = rand() % 22;
        int col = rand() % 80;
        if (world[row][col] == ' ') {
            world[row][col] = '*';
            starCount++;
        }
    }
}

// 世代演化
void generation(char world[][80]) {
    char nextWorld[22][80];
    memcpy(nextWorld, world, sizeof(world)); // 複製世界狀態

    // 對每個細胞進行遍歷，根據鄰居數量更新下一代世界狀態
    for (int i = 0; i < 22; i++) {
        for (int j = 0; j < 80; j++) {
            int liveNeighbors = 0;

            // 檢查鄰居細胞狀態
            for (int dx = -1; dx <= 1; dx++) {
                for (int dy = -1; dy <= 1; dy++) {
                    if (dx == 0 && dy == 0) continue; // 跳過自身
                    int ni = (i + dx + 22) % 22; // 處理邊界條件
                    int nj = (j + dy + 80) % 80; // 處理邊界條件
                    if (world[ni][nj] == '*') {
                        liveNeighbors++;
                    }
                }
            }

            // 根據生存規則更新細胞狀態
            if (world[i][j] == '*') {
                if (liveNeighbors < 2 || liveNeighbors > 3) {
                    nextWorld[i][j] = ' ';
                }
            } else {
                if (liveNeighbors == 3) {
                    nextWorld[i][j] = '*';
                }
            }
        }
    }

    // 更新世界狀態
    memcpy(world, nextWorld, sizeof(world));

    // 顯示下一代世界
    for (int i = 0; i < 22; i++) {
        for (int j = 0; j < 80; j++) {
            cout << world[i][j];
        }
        cout << endl;
    }
    cout << endl;
}

