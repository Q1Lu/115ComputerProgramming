#include <stdio.h>

/*
  BFS（廣度優先搜尋）走迷宮
  輸入格式和 lab12 一樣：
    第一行：迷宮數量
    每個迷宮：列數 行數，接著是迷宮本身
    1 = 牆，0 = 路，S = 起點，T = 終點（最大 10 x 10）
*/

/* 讀入迷宮 */
void readMaze(char maze[][10], int row, int column)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            scanf(" %c", &maze[i][j]);
        }
    }
}

/* 找出某個字元（S 或 T）的位置 */
void findChar(char maze[][10], int row, int column, char target, int *x, int *y)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            if (maze[i][j] == target)
            {
                *x = i;
                *y = j;
            }
        }
    }
}

/* 用 BFS 找最短距離，找不到回傳 -1；*cellsChecked 存總共檢查幾格 */
int bfs(char maze[][10], int row, int column,
        int startX, int startY, int targetX, int targetY, int *cellsChecked)
{
    int dist[10][10];     /* 每一格離起點幾步，-1 表示還沒走到 */
    int queueX[100];      /* 排隊等著被檢查的格子（列） */
    int queueY[100];      /* 排隊等著被檢查的格子（行） */
    int head = 0;         /* 下一個要拿出來的位置 */
    int tail = 0;         /* 下一個要放進去的位置 */

    /* 四個方向：右、上、左、下 */
    int dx[4] = {0, -1, 0, 1};
    int dy[4] = {1, 0, -1, 0};

    /* 1. 每一格的距離先設成 -1 */
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            dist[i][j] = -1;
        }
    }

    /* 2. 把起點放進佇列，距離設為 0 */
    queueX[tail] = startX;
    queueY[tail] = startY;
    tail++;
    dist[startX][startY] = 0;

    /* 3. 佇列還有格子，就拿出一格，檢查它的上下左右 */
    while (head < tail)
    {
        int x = queueX[head];
        int y = queueY[head];
        head++;

        if (x == targetX && y == targetY)
        {
            break;   /* 走到終點，不用再找 */
        }

        for (int d = 0; d < 4; d++)
        {
            int nx = x + dx[d];
            int ny = y + dy[d];

            /* 在迷宮內、不是牆、還沒走過，才放進佇列 */
            if (nx >= 0 && nx < row && ny >= 0 && ny < column)
            {
                if (maze[nx][ny] != '1' && dist[nx][ny] == -1)
                {
                    dist[nx][ny] = dist[x][y] + 1;
                    queueX[tail] = nx;
                    queueY[tail] = ny;
                    tail++;
                }
            }
        }
    }

    *cellsChecked = tail;
    return dist[targetX][targetY];
}

int main()
{
    int numTest;
    char maze[10][10];

    scanf("%d", &numTest);

    for (int t = 0; t < numTest; t++)
    {
        int row, column;
        int startX = 0, startY = 0;
        int targetX = 0, targetY = 0;
        int cellsChecked = 0;
        int distance;

        scanf("%d %d", &row, &column);
        if (row > 10 || column > 10)
        {
            printf("Maze is too big (max 10 x 10)\n");
            return 0;
        }

        readMaze(maze, row, column);
        findChar(maze, row, column, 'S', &startX, &startY);
        findChar(maze, row, column, 'T', &targetX, &targetY);
        distance = bfs(maze, row, column, startX, startY, targetX, targetY, &cellsChecked);

        if (distance == -1)
        {
            printf("Source coordinates:(%d,%d). Target not reachable. Cells checked:%d\n",
                   startX + 1, startY + 1, cellsChecked);
        }
        else
        {
            printf("Source coordinates:(%d,%d). Target coordinates:(%d,%d),Shortest distance:%d. Cells checked:%d\n",
                   startX + 1, startY + 1, targetX + 1, targetY + 1, distance, cellsChecked);
        }
    }

    return 0;
}
