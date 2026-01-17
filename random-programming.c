/*
 * 랜덤 프로그래밍 (Random Programming)
 *
 * 규칙 
 * 1. 반드시 선택된 결정에 따라 프로그래밍해야 한다.
 * 2. 코드 파일의 개수는 제한이 없으나, 작성한 전체 코드의 길이는 제한된 길이를 초과해서는 안 된다. 
 * 
 * 결정 항목 (각각 무작위 선택)
 * 1. 프로그래밍 언어 (Programming Language)
 * 2. 코드 길이 (Code length)
 * 3. 제한 사항 (Restrictions)
 */

#include <stdio.h>
#include <conio.h>
#include <time.h>
#include <stdlib.h>

#define Max(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
	srand((unsigned int)time(NULL));
	
	int a, n;
	
	printf("몇 번 반복? ");
	scanf("%d", &n);
	
	for (a = 1; a <= n; a++)
	{
		printf("[%d]\n", a);
		system("pause");
		
		// 프로그래밍 언어 뽑기 
		const char* programmingLanguages[6] =
		{
			"C",
			"C++",
			"C#",
			"Python",
			"Java",
			"JavaScript"
		};
		int p = rand() % 6;
		
		printf("프로그래밍 언어 : %s\n", programmingLanguages[p]);
		system("pause");
		
		// 코드 길이 뽑기 
		int minCodeLength = 5, maxCodeLength = 100;
		int r = Max(rand() % maxCodeLength + 1, minCodeLength);
		
		printf("코드 길이 : %d\n", r);
		system("pause");
		
		// 제한 사항 뽑기 
		const char* restrictions[4] =
		{
			"없음",
			"for 사용 금지",
			"while 사용 금지",
			"break, continue 사용 금지"
		};
		int minVariableCount = 5, maxVariableCount = 30;
		int v = Max(rand() % maxVariableCount + 1, minVariableCount);
		int c = rand() % 6;
		
		if (c == 4)
		{
			printf("제한 사항 : 총 변수 개수를 %d개로 제한", v);
		}
		else
		{
			printf("제한 사항 : %s", restrictions[c]);
		}
		
		getch();
		system("cls");
		
		if (a != n)
		{
			continue;
		}
		
		// 결과 정리 
		printf("====================\n");
		printf("     뽑기 결과\n");
		printf("====================\n");
		printf("프로그래밍 언어 : %s\n", programmingLanguages[p]);
		printf("코드 길이 : %d\n", r);
		
		if (c == 4)
		{
			printf("제한 사항 : 총 변수 개수를 %d개로 제한", v);
		}
		else
		{
			printf("제한 사항 : %s", restrictions[c]);
		}
	}
	
	return 0;
}
