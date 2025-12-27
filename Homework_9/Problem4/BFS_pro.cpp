#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

int maze[5][5] = { 0 };

// 创建位置
typedef struct {
    int x, y;
    int steps;
} Position;

// 创建队列
typedef struct {
    Position data[5 * 5];
    int front, rear;
} Queue;

// 方向数组
int dx[4] = { 0, 1, 0, -1 };
int dy[4] = { 1, 0, -1, 0 };

// 记录每个位置的前驱
int pre_x[5][5];
int pre_y[5][5];

/* 队列操作函数 */
// 队列初始化
void initQueue(Queue* q) {
    q->front = 0;
    q->rear = 0;
}

// 判断队列是否为空
int isEmpty(Queue* q) {
    return q->front == q->rear;
}

// 进入队列
void enqueue(Queue* q, Position pos) {
    q->data[q->rear++] = pos;
}

// 取出队列
Position dequeue(Queue* q) {
    return q->data[q->front++];
}

// 创建迷宫
void initmaze() {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            scanf("%d", &maze[i][j]);
        }
    }
}

// 打印路径
void printPath() {
    // 存储路径的数组
    Position path[25];
    int path_len = 0;

    // 从终点回溯到起点
    int x = 4, y = 4;
    while (!(x == 0 && y == 0)) {
        path[path_len].x = x;
        path[path_len].y = y;
        path_len++;

        int new_x = pre_x[x][y];
        int new_y = pre_y[x][y];
        x = new_x;
        y = new_y;
    }

    // 添加起点
    path[path_len].x = 0;
    path[path_len].y = 0;
    path_len++;

    // 反转输出
    for (int i = path_len - 1; i >= 0; i--) {
        printf("(%d, %d)\n", path[i].x, path[i].y);
    }
}

// BFS算法
int BFS(int maze[5][5]) {
    int visited[5][5] = { 0 };

    // 初始化前驱数组为-1
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            pre_x[i][j] = -1;
            pre_y[i][j] = -1;
        }
    }

    Position start = { 0, 0, 0 };
    Queue q;
    initQueue(&q);

    enqueue(&q, start);
    visited[0][0] = 1;

    while (!isEmpty(&q)) {
        Position current = dequeue(&q);

        // 到达终点
        if (current.x == 4 && current.y == 4) {
            printPath();  // 输出路径
            return current.steps;
        }

        for (int i = 0; i < 4; i++) {
            int nx = current.x + dx[i];
            int ny = current.y + dy[i];

            if (nx >= 0 && nx < 5 && ny >= 0 && ny < 5 &&
                !visited[nx][ny] && maze[nx][ny] == 0) {
                visited[nx][ny] = 1;
                Position next = { nx, ny, current.steps + 1 };
                enqueue(&q, next);

                // 记录前驱
                pre_x[nx][ny] = current.x;
                pre_y[nx][ny] = current.y;
            }
        }
    }
    return -1;
}

int main() {
    initmaze();
    int result = BFS(maze);
    return 0;
}