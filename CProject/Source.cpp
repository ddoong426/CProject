#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h> 
#include <conio.h>
#include <windows.h>

#define UP 72
#define LEFT 75
#define RIGHT 77
#define DOWN 80

#define WIDTH 11
#define HEIGHT 11

typedef struct Player
{
    int x;
    int y;
    const char* shape;
}Player;

void GotoXY(int x, int y)
{
    COORD position = { x,y };

    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), position);

}

// 미로 맵 데이터
char maze[WIDTH][HEIGHT];

// 미로 맵 생성
void CreateMaze()
{
    // 0 : 빈 공간 ("  ")
    // 1 : 벽 ("■")
    // 2 : 탈출구(포탈) ◎

    strcpy(maze[0], "1111111121");
    strcpy(maze[1], "1000010001");
    strcpy(maze[2], "1011010111");
    strcpy(maze[3], "1001010111");
    strcpy(maze[4], "1101100001");
    strcpy(maze[5], "1101101101");
    strcpy(maze[6], "1101101001");
    strcpy(maze[7], "1000010011");
    strcpy(maze[8], "1011110101");
    strcpy(maze[9], "1000000001");
    strcpy(maze[10],"1111111111");
}

void Renderer()
{
    // Hint ) 이중for문 이용
    
    for (int i = 0; i < WIDTH; i++)
    {
        for (int j = 0; j < HEIGHT; j++)
        {     
            if (maze[i][j] == '0')
            {
                printf("  ");
            }
            else if (maze[i][j] == '1')
            {
                printf("■");
            }
            else if (maze[i][j] == '2')
            {
                printf("◎");
            }
        }
        printf("\n");
    }
}

void Keyboard(char map[WIDTH][HEIGHT],Player * ptrplayer)
{

    char key = 0;
    if (_kbhit())
    {
        key = _getch();
        if (key == -32)
        {
            key = _getch();
        }

        switch (key)
        {
        case UP:
            if (maze[ptrplayer->y - 1][ptrplayer->x / 2] != '1')
            {
                ptrplayer->y--;
            }
            break;
        case LEFT:
            if (maze[ptrplayer->y - 1][ptrplayer->x / 2 - 1] != '1')
            {
                ptrplayer->x -= 2;
            }
            break;
        case RIGHT:
            if (maze[ptrplayer->y][ptrplayer->x / 2 + 1] != '1')
            {
                ptrplayer->x += 2;
            }
            break;
        case DOWN:
            if (maze[ptrplayer->y + 1][ptrplayer->x / 2] != '1')
            {
                ptrplayer->y++;
            }
            break;

        }
    }

}

 int main() 
 {

     Player player = { 1,1,"★" };
 
     CreateMaze();

     while (1)
     {
         Renderer();

         Keyboard(maze, &player);

         GotoXY(player.x, player.y);
         printf("%s", player.shape);

         Sleep(100);
         system("cls");
     }
 	return 0;
 }