//#include <stdio.h>
//
//int main(void)
//{
//	int a = 0, b = 1, c = 1;
//
//	printf("논리 연산 1 && 1 || 0의 결과 : %d\n", 1 && 1 || 0); // and 연산자 = 하나라도 0 (False)이면 0이다.
//	printf("논리 연산 1 && 0 || 1의 결과 : %d\n", 1 && 0 || 1); // or 연산자 = 하나라도 1 (True)이면 1이다.
//	printf("논리 연산 1 && 0 || 0의 결과 : %d\n", 1 && 0 || 0);
//
//	printf("논리 연산 1 && 0 || 0 && 1의 결과 : %d\n", b && a || a && c);
//	printf("논리 연산 < 1 && 0 > || < 0 && 1> 의 결과 : %d\n", (b && a) || (a && c));
//
//	return 0;
//}

#include <stdio.h>
int main(void)
{
	int a = 0, b = 1, c = 1;

	printf("a < b && c > a의 결과 : %d\n", a < b && c > a);
	printf("a > b && c > a의 결과 : %d\n", a > b && c > a);
	printf("a < b || c > a의 결과 : %d\n\n", a > b || c > a);

	printf("괄호를 사용하는 것이 더 좋음\n");
	printf("(a > b) || (c > a)의 결과 : %d\n", (a > b) || (c > a));

	return 0;
}