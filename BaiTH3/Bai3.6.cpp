#include <stdio.h>

#define N 4

// Kiểm tra xem một ô (x, y) có nằm trong mê cung và có thể đi qua không
int isSafe(int maze[N][N], int x, int y) {
    return (x >= 0 && x < N && y >= 0 && y < N && maze[x][y] == 1);
}

// Hàm đệ quy tìm đường đi trong mê cung
int solveMazeUtil(int maze[N][N], int x, int y, int sol[N][N]) {
    // Nếu (x, y) là ô đích, đánh dấu ô này trong sol và trả về true
    if (x == N - 1 && y == N - 1 && maze[x][y] == 1) {
        sol[x][y] = 1;
        return 1;
    }

    // Kiểm tra xem (x, y) có thể là một phần của đường đi không
    if (isSafe(maze, x, y)) {
        // Đánh dấu (x, y) là một phần của đường đi
        sol[x][y] = 1;

        // Di chuyển về phía trước theo hướng x
        if (solveMazeUtil(maze, x + 1, y, sol)) return 1;

        // Nếu di chuyển về phía trước theo hướng x không thành công, di chuyển xuống theo hướng y
        if (solveMazeUtil(maze, x, y + 1, sol)) return 1;

        // Nếu cả hai hướng đều không thành công, quay lui và xóa đánh dấu (x, y)
        sol[x][y] = 0;
        return 0;
    }

    return 0;
}

// Hàm chính để giải quyết bài toán mê cung sử dụng phương pháp quay lui
void solveMaze(int maze[N][N]) {
    int sol[N][N] = {{0}};

    if (solveMazeUtil(maze, 0, 0, sol) == 0) {
        printf("Khong co duong di\n");
        return;
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", sol[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int maze[N][N] = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {0, 1, 0, 0},
        {1, 1, 1, 1}
    };

    solveMaze(maze);
    return 0;
}
