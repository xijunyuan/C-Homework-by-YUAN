/*#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

int maze[5][5] = { 0 };

//创建位置
typedef struct {
	int x, y;
	int steps;
}Position;

//创建队列
typedef struct {
	Position data[5 * 5];
	int front, rear;
}Queue;

//方向数组
int dx[4] = { 0,1,0,-1 };
int dy[4] = { 1,0,-1,0 };

//队列操作函数
//队列初始化
void initQueue(Queue* q) {
	q->front = 0;
	q->rear = 0;
}

//判断队列是否为空
int isEmpty(Queue* q) {
	return q->front == q->rear;
}

//进入队列
void enqueue(Queue* q, Position pos) {
	q->data[q->rear++] = pos;
}

//取出队列
Position dequeue(Queue* q) {
	return q->data[q->front++];
}

//创建迷宫
void initmaze() {
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			scanf("%d", &maze[i][j]);
		}
	}
}

//BFS算法
int BFS(int maze[5][5]) {
	int visited[5][5] = { 0 };
	Position start = { 0,0,0 };
	Queue q;
	initQueue(&q);

	enqueue(&q, start);
	visited[0][0] = 1;

	while (!isEmpty(&q)) {
		Position current = dequeue(&q);
		if (current.x == 4 && current.y == 4) {
			return current.steps;
		}
		for (int i = 0; i < 4; i++) {
			int nx = current.x + dx[i];
			int ny = current.y + dy[i];
			if (nx <= 4 && ny <= 4 && nx >= 0 && ny >= 0 && !visited[nx][ny] && maze[nx][ny] == 0) {
				visited[nx][ny] = 1;
				Position next = { nx,ny,current.steps + 1 };
				enqueue(&q, next);
			}
		}
	}
	return -1;
}


int main() {
	initmaze();
	int result = BFS(maze);
	printf("%d", result);
	return 0;
}
*/