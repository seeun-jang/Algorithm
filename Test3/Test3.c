#define _CRT_SECURE_NO_WARNINGS // 맨 앞줄에 이 코드를 정의해두면 scanf 오류가 사라집니다.
#include <stdio.h>
int main(void)
{
	int a1 = 0; // num이 아닌 a로 정했습니다.
	int a2 = 0;
	int a3 = 0;

	printf("숫자를 입력하세요 :");
	scanf("%d", &a1); 

	a2 = (a1 + 1) / 2; // 홀수의 개수를 구하는 식입니다.
	{
		a3 = a2 * a2; // 홀수의 합 = 홀수 개수의 제곱입니다.
		printf("%d의 홀수의 합 : %d", a1, a3); 
	}
	return 0;
}