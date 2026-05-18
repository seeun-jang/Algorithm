#include <stdio.h>

int main(void)
{
	int num1 = 23;
	float num2 = 26;
	// %e는 지수 표기법으로 나타내는 변환 기호이다.
	printf("num1의 초깃값은 %e이다.\n", num1);//23->1.136351e-322
	printf("num2의 초깃값은 %e이다.\n", num2);//26->2.600000e+01
	// %x는 16진수로 나타내는 변환 기호이다.
	printf("num1의 초깃값은 %x이다.\n", num1);//23->17
	printf("num2의 초깃값은 %x이다.\n", num2);//26->0
	// %o는 8진수로 나타내는 변환 기호이다.
	printf("num1의 초깃값은 %o이다.\n", num1);//23->27
	printf("num2의 초깃값은 %o이다.\n", num2);//26->0

	return 0;
}
