#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h> 
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

#define UP 72
#define LEFT 75
#define RIGHT 77
#define DOWN 80

#define WIDTH 32
#define HEIGHT 62


typedef struct Player
{
    int x = 0;
    int y;
    const char* shape;
}Player;

typedef struct Enemy
{
    int x;
    int y;
    const char* shape;
}Enemy;

void GotoXY(int x, int y)
{
    COORD position = { x,y };

    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), position);
}

void Keyboard(Player* ptrplayer)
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
        case LEFT:
            if (ptrplayer->x > 1)
            {
                ptrplayer->x -= 2;
            }
            break;
        case RIGHT:
            if (ptrplayer->x < 31)
            {
                ptrplayer->x += 2;
            }
            break;
        }
    }

}

int  RandomX()
{
    srand(time(NULL));

    int random = rand() % 35;
 
    if (random % 2 == 1)
    {
        random += 1;
    }

    return random;
}
 int main() 
 { 
      system("mode con cols=34 lines=25");
    
     
      Player player = { 16,24,"¡Ú" };
      Enemy enemy = { RandomX(),0,"¢Í" };
     
      while (1)
      {
          Keyboard(&player);
        
          if (enemy.y >= 25)
          {
              enemy.y = 0;
              enemy.x = RandomX();
          }

          if (player.x == enemy.x && player.y == enemy.y)
          {
              break;
          }
         
          GotoXY(enemy.x, enemy.y++);
          printf("%s", enemy.shape);
          
          GotoXY(player.x, player.y);
          printf("%s", player.shape);
         
          Sleep(30);
         system("cls");
      } 
     printf("\n\n\n\n\n\n               ÆÐ¹è\n\n\n\n\n");
 	return 0;

 }