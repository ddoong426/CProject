#pragma once
#include <stdio.h>  // 기본 입출력 헤더 파일

void main() // <-- void main 하나만 존재해야 합니다.
{

    /*
     변수란?
     데이터를 저장할 수 있는 메모리 공간을 생성하는 것 입니다.

     자료형이란?
     데이터를 저장하기 위한 데이터의 형태를 정해주는 것입니다.
     char : 한 문자를 저장하기 위한 자료형 . 1BYTE
     short : 정수를 저장하기 위한 자료형 . 2BYTE
     int, long : 정수를 저장하기 위한 자료형 . 4BYTE
     float : 실수를 저장하기 위한 자료형 . 4BYTE
     double : 실수를 저장하기 위한 자료형 . 8BYTE
     long double : 실수를 저장하기 위한 자료형 . 8BYTE~16BYTE

     자료형    변수의 이름
     ;(세미콜론) : 한 문장의 끝을 알려주는 기호입니다.
    연산자대입 오른쪽에 있는 피연산자의 결과를 왼쪽에 있는 피연산자에 넣어주는 역할을 수행하는 연산자입니다.
    */

    char alphabet = 'A'; // <- 디버깅 화살표가 여기에 있다면 (디버깅 실행 대기)

    int data = 100;

    // 최초로 변수에 값을 저장해주는 과정입니다.
    int exp = 100; // 변수의 선언
    exp = 999;

#pragma region 변수의 이름 규칙
 /* <-- 전체 주석 시작 라인
          1. 예약어를 사용할 수 없습니다. ex ) int int = 100;
  2. 숫자를 변수의 이름으로 사용할 수 있으나 첫번째 단어로 사용할 수 없습니다.
ex) int hp1 = 300; (O), int 1hp 200; (X)
     3. 변수의 이름은 대소문자를 구분합니다. ex) int attack = 26; , int ATTACK = 16;
      4. 변수의 이름에 공백이 포함될 수 없습니다. ex) int count Down = 3;
      5. 변수의 이름으로 특수 기호는 "$" , "_"만 가능합니다.  ex) int count_Down = 5; mo$ney = 999;
       // printf("안녕하세요");
      */ //<- 전체 주석 끝나는 라인
#pragma endregion

 


#pragma region 상수
      // 프로그램이 실행되는 동안 더 이상 값을 변경할 수 없는 메모리 공간입니다.
      // 변수 : 계속 값이 변화될 수 있습니다. (수정 가능)
      // 상수 : 한 번 값을 초기화하게 되면 더 이상 값을 변경할 수 없습니다. (수정 불가)
      // 심볼릭 상수 : 메모리 공간을 가지고 있는 상수    
      // 리터럴 상수 : 메모리 공간을 가지고 있지 않는 상수
                     // 리터럴 값
    const float pi = 3.141592;
    // L-value와 R-value
    // pi = 6.1293; 상수로 선언되었기 때문에 값을 변경할 수 없습니다.

#pragma endregion

#pragma region 산술 연산자
    int result = 10 + 2 * 3;

    // 1. num1 변수 = B 변수 + C 변수
    // 2. num2 변수 = E 변수 - F (심볼릭)상수
    // 3. num3 변수 = 리터럴 * B 변수
    // 4. num4 변수 = 리터럴 상수 / F (심볼릭)상수
    // 5. num5 변수 = 리터럴 상수 + 리터럴 상수

    int B = 23;
    int C = 25;
    int E = 60;

    const int F = 5;

    int num1 = B + C;

    int num2 = E - F;

    int num3 = 123 * B;

    int num4 = 55 / F;

    int num5 = 22 + 33;
    
    
 
#pragma endregion

}

