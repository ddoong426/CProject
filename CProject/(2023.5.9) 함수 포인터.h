#pragma once
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h> 
#include <string.h>

void function()
{
	printf("function() 함수\n");
}

int Damage(int x)
{

	return x;
}

void Datalist()
{
	printf("Datalist() 함수\n");
}

// 거품 정렬 (오른차순 / 내림차순 )
// 선택 정렬 (오른차순 / 내림차순 )
// 삽입 정렬 (오른차순 / 내림차순 )

// 퀵 정렬 
// 병합 정렬
// 계수 정렬


void Sort(void (*fPtr)()) // 오름차순, 내림차순
{
	fPtr();
}

#pragma region typedef 

typedef unsigned int UINT;

typedef struct Player
{
	int x;
	int y;
	char name[10];
}Player;


#pragma endregion


int main()
{
#pragma region 함수 포인터
	// 함수의 주솟값을 저장하고 가리킬 수 있는
	// 변수입니다.

	// 함수의 이름은 함수의 주소를 의미합니다.
	// printf("Function의 주솟값 : %p\n",function);

	// 함수 포인터 선언
	// void (*fPtr)(void);
	// int (*intfPtr)(int);
	// 
	// 
	// 
	// fPtr = function;
	// intfPtr = Damage;
	// 
	// fPtr();
	// 
	// printf("intfPtr의 값 : %d\n", intfPtr(10));
	// 
	// fPtr = Datalist;
	// 
	// fPtr();
	// 
	// Sort(function);
	// 
	// 함수 포인터는 함수의 반환형과 매개변수의 타입이
	// 일치해야 하므로, 함수 포인터를 사용하여 동적으로
	// 메모리를 할당할 수 없습니다.

	//fPtr = Damage;
	// printf("fPtr의 값 : %d\n", fPtr(10)); Error

#pragma endregion

#pragma region typedef
	// UINT count = 100;
	// unsigned int value = 9999;
	// 
	// printf("count의 값 : %d\n", count);
	// 
	// Player player;
	// player.x = 10;
	// player.y = 5;
	// 
	// 
	// // 배열의 주소
	// // [][][][][][][][][][] <-
	// // 첫 번째 매개변수 : 복사받을 문자 배열
	// // 두 번째 매개변수 : 복사하는 문자 배열
	// strcpy(player.name, "Alistar");
	// 
	// 
	// printf("player.x의 값 :%d\n", player.x);
	// printf("player.name : %s\n", player.name);
	// printf("player의 메모리 크기 : %u\n", sizeof(player));
#pragma endregion

	return 0;
}